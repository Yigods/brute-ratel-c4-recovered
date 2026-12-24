// DownloadProgress - reconstructed from commander binary symbols and decompilation.
#include "DownloadProgress.h"
#include "MessageInfoWindow.h"
#include <QCoreApplication>
#include <QFile>
#include <QGridLayout>
#include <QIcon>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonValue>
#include <QLabel>
#include <QMutex>
#include <QProgressBar>
#include <QUrl>

namespace {
QString dpProp(DownloadProgress *self, const char *name, const char *fallback = nullptr,
               const char *fallback2 = nullptr, const char *fallback3 = nullptr) {
    QString value = self->property(name).toString();
    if (!value.isEmpty())
        return value;
    if (fallback) {
        value = self->property(fallback).toString();
        if (!value.isEmpty())
            return value;
    }
    if (fallback2) {
        value = self->property(fallback2).toString();
        if (!value.isEmpty())
            return value;
    }
    if (fallback3)
        value = self->property(fallback3).toString();
    return value;
}

QWebSocket *dpWs(DownloadProgress *self) {
    return qobject_cast<QWebSocket *>(self->property("_ws").value<QObject *>());
}
} // namespace

DownloadProgress::DownloadProgress(QWidget *parent) : QDialog(parent) {
    if (objectName().isEmpty())
        setObjectName(QString::fromUtf8("DownloadProgress"));
    resize(552, 88);
    setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
    setStyleSheet(QString());

    QGridLayout *layout = new QGridLayout(this);
    layout->setObjectName(QString::fromUtf8("gridLayout"));
    QProgressBar *progress = new QProgressBar(this);
    progress->setObjectName(QString::fromUtf8("progressBar"));
    progress->setValue(0);
    layout->addWidget(progress, 1, 0, 1, 1);
    QLabel *label = new QLabel(this);
    label->setObjectName(QString::fromUtf8("label"));
    layout->addWidget(label, 0, 0, 1, 1);
    setWindowTitle(QCoreApplication::translate("DownloadProgress", "Download Progress"));
    label->setText(QString());
    QMetaObject::connectSlotsByName(this);

    setProperty("_received", 0);
    setProperty("_total_size", 0);
    setProperty("_filename", QString());
    setProperty("_savepath", QString());

    QWebSocket *ws = new QWebSocket(QString(), QWebSocketProtocol::VersionLatest, this);
    setProperty("_ws", QVariant::fromValue<QObject *>(ws));
    // recovered partial: original ctor took (dwldFile, savePath, url, user, token);
    // generated header exposes only QWidget*, so they are read from dynamic properties
    // (_dwld_file/_dwldFile, _save_path/_savePath, _url, _user, _token).
    if (!dpProp(this, "_url", "_address", "_host").isEmpty())
        ws_downloadConn();
}

void DownloadProgress::onConnected() {
    QWebSocket *ws = dpWs(this);
    if (!ws)
        return;
    connect(ws, &QWebSocket::textMessageReceived, this, &DownloadProgress::onTextMessageReceived);
    connect(ws, &QWebSocket::binaryMessageReceived, this, &DownloadProgress::onBinaryMessageReceived);
    QJsonObject creds;
    creds.insert(QString::fromUtf8("user"), dpProp(this, "_user"));
    creds.insert(QString::fromUtf8("token"), dpProp(this, "_token"));
    QJsonObject obj;
    obj.insert(QString::fromUtf8("creds"), creds);
    obj.insert(QString::fromUtf8("task"), 55);
    obj.insert(QString::fromUtf8("dwldFile"), dpProp(this, "_dwld_file", "_dwldFile", "_file"));
    obj.insert(QString::fromUtf8("savePath"), dpProp(this, "_save_path", "_savePath", "_savepath_file"));
    const QString msg = QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Compact));
    ws->sendTextMessage(msg);
}

void DownloadProgress::onSslErrors(QList<QSslError> const&) {
    if (QWebSocket *ws = dpWs(this))
        ws->ignoreSslErrors();
}

void DownloadProgress::ws_downloadConn() {
    const QString address = dpProp(this, "_url", "_address", "_host");
    if (address.isEmpty())
        return;
    const QStringList parts = address.split(QString::fromUtf8("//"));
    const QString host = parts.size() > 1 ? parts.at(1) : parts.value(0);
    const QUrl url(QString::fromUtf8("wss://") + host);
    QWebSocket *ws = dpWs(this);
    if (!ws)
        return;
    connect(ws, &QWebSocket::connected, this, &DownloadProgress::onConnected);
    connect(ws, QOverload<const QList<QSslError> &>::of(&QWebSocket::sslErrors),
            this, &DownloadProgress::onSslErrors);
    ws->open(url);
}

void DownloadProgress::onTextMessageReceived(QString message) {
    const QJsonDocument doc = QJsonDocument::fromJson(message.toUtf8());
    if (doc.isNull())
        return;
    const QJsonObject obj = doc.object();
    if (!obj.contains(QString::fromUtf8("status")))
        return;
    if (!obj.value(QString::fromUtf8("status")).toBool(false))
        return;

    static QMutex mutex;
    QString filename;
    {
        QMutexLocker locker(&mutex);
        filename = obj.value(QString::fromUtf8("filename")).toString();
        const QString savepath = obj.value(QString::fromUtf8("savepath")).toString();
        const qint64 total = obj.value(QString::fromUtf8("size")).toString().toLongLong();
        setProperty("_filename", filename);
        setProperty("_savepath", savepath);
        setProperty("_total_size", total);
    }
    if (QLabel *label = findChild<QLabel *>(QString::fromUtf8("label")))
        label->setText(QString::fromUtf8("Downloading: '") + filename + QString::fromUtf8("'"));
}

void DownloadProgress::onBinaryMessageReceived(QByteArray const& data) {
    QFile file(property("_savepath").toString());
    if (!file.open(QIODevice::WriteOnly | QIODevice::Append)) {
        auto *w = new MessageInfoWindow(QString::fromUtf8("Error writing file"),
                                        QString::fromUtf8("Error"), this);
        w->setAttribute(Qt::WA_DeleteOnClose, true);
        w->show();
        return;
    }
    file.write(data);
    file.flush();
    file.close();
    const qint64 received = property("_received").toLongLong() + data.size();
    const qint64 total = property("_total_size").toLongLong();
    setProperty("_received", received);
    QProgressBar *progress = findChild<QProgressBar *>(QString::fromUtf8("progressBar"));
    if (received == total) {
        if (progress)
            progress->setValue(100);
        setProperty("_received", 0);
        if (QWebSocket *ws = dpWs(this))
            ws->abort();
        close();
    } else if (progress && total > 0) {
        progress->setValue(static_cast<int>(100 * received / total));
    }
}
