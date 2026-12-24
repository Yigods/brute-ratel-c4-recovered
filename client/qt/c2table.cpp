// c2table - reconstructed from commander binary symbols and decompilation.
#include "c2table.h"
#include "AddWarRoom.h"
#include "ControlCentrev2.h"
#include "MessageInfoWindow.h"
#include <QGridLayout>
#include <QTabWidget>
#include <QTabBar>
#include <QToolButton>
#include <QLabel>
#include <QPixmap>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonValue>
#include <QNetworkAccessManager>
#include <QNetworkRequest>
#include <QNetworkReply>
#include <QUrl>
#include <QMetaObject>
#include <QCoreApplication>

static QString tabKeyFromText(const QString &text) {
    const QStringList parts = text.split(QString::fromUtf8("&"));
    if (parts.size() > 1)
        return parts.at(0) + parts.at(1);
    return text;
}

c2table::c2table(QString url, QString user, QString pass, bool isAdmin, QWidget *parent)
    : QWidget(parent), m_url(url), m_user(user), m_pass(pass), m_isAdmin(isAdmin) {
    if (objectName().isEmpty())
        setObjectName(QString::fromUtf8("c2table"));
    resize(327, 166);
    setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
    setStyleSheet(QString());

    m_grid = new QGridLayout(this);
    m_grid->setObjectName(QString::fromUtf8("gridLayout"));
    m_grid->setSpacing(0);
    m_grid->setContentsMargins(0, 0, 0, 4);

    m_tabs = new QTabWidget(this);
    m_tabs->setObjectName(QString::fromUtf8("tabWidget"));
    m_tabs->setStyleSheet(QString());
    m_tabs->setDocumentMode(true);
    m_grid->addWidget(m_tabs, 0, 0, 1, 1);
    setWindowTitle(QCoreApplication::translate("c2table", "Brute Ratel C4"));
    m_tabs->setCurrentIndex(-1);
    QMetaObject::connectSlotsByName(this);

    QToolButton *addButton = new QToolButton(this);
    addButton->setText(QString::fromUtf8(" + "));
    QPixmap pixmap(QString::fromUtf8(":/logos/badger_vector.png"));
    QLabel *addLabel = new QLabel(this);
    addLabel->setPixmap(pixmap);
    addLabel->setScaledContents(true);
    addLabel->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
    m_tabs->addTab(addLabel, QString::fromUtf8("Add War Room"));
    m_tabs->tabBar()->setTabButton(0, QTabBar::RightSide, addButton);
    m_tabs->tabBar()->setDrawBase(false);
    m_tabs->setTabEnabled(0, true);
    connect(addButton, &QToolButton::clicked, this, &c2table::add_new_war_room);

    const QString hostPart = m_url.split(QString::fromUtf8("/")).value(2);
    const QString key = m_user + QString::fromUtf8("@") + hostPart;
    QWebSocket *ws = new QWebSocket(QString(), QWebSocketProtocol::VersionLatest, this);
    m_sockets.insert(key, ws);

    ControlCentrev2 *centre = new ControlCentrev2(this);
    centre->setAttribute(Qt::WA_DeleteOnClose, true);
    m_tabs->setTabsClosable(true);
    m_tabs->addTab(centre, key);
    m_tabs->setCurrentIndex(m_tabs->count() - 1);
    connect(m_tabs, &QTabWidget::tabCloseRequested, this, &c2table::closeWTab);

    m_nam = new QNetworkAccessManager(this);
}

c2table::~c2table() {
    delete m_grid;
    m_grid = nullptr;
}

void c2table::onSslError(QNetworkReply *reply, QList<QSslError> errors) {
    Q_UNUSED(errors);
    if (reply)
        reply->ignoreSslErrors();
}

void c2table::closeWTab(int index) {
    const QString key = tabKeyFromText(m_tabs->tabText(index));
    auto it = m_sockets.find(key);
    if (it != m_sockets.end()) {
        if (it.value())
            it.value()->abort();
        m_sockets.erase(it);
    }
    m_tabs->removeTab(index);
}

void c2table::add_new_war_room() {
    QJsonObject room;
    AddWarRoom dialog(&room, this);
    if (dialog.exec() != QDialog::Accepted)
        return;
    m_newUrl = room.value(QString::fromUtf8("c2host")).toString();
    m_newUser = room.value(QString::fromUtf8("user")).toString();
    const QString pass = room.value(QString::fromUtf8("pass")).toString();

    QJsonObject creds;
    creds["user"] = m_newUser;
    creds["pass"] = pass;
    QJsonObject req;
    req["creds"] = creds;
    req["task"] = 0;
    const QByteArray body = QJsonDocument(req).toJson(QJsonDocument::Compact);

    QNetworkRequest request(QUrl(m_newUrl + QString::fromUtf8("/br_login")));
    request.setHeader(QNetworkRequest::ContentTypeHeader, QString::fromUtf8("application/json"));
    request.setHeader(QNetworkRequest::ContentLengthHeader, QByteArray::number(body.size(), 10));
    connect(m_nam, &QNetworkAccessManager::sslErrors, this, &c2table::onSslError);
    QNetworkReply *reply = m_nam->post(request, body);
    connect(reply, &QNetworkReply::finished, this, &c2table::login_access_response);
}

void c2table::login_access_response() {
    QNetworkReply *reply = qobject_cast<QNetworkReply *>(sender());
    if (!reply)
        return;
    const QByteArray data = reply->readAll();
    const QJsonDocument doc = QJsonDocument::fromJson(data);
    const QJsonObject obj = doc.object();
    if (!obj.value(QString::fromUtf8("access")).toBool(false)) {
        auto *w = new MessageInfoWindow(QString::fromUtf8("Access: denied"),
                                        QString::fromUtf8("Error"), this);
        w->show();
        reply->deleteLater();
        return;
    }
    const QString token = obj.value(QString::fromUtf8("token")).toString();
    Q_UNUSED(token);

    const QString hostPart = m_newUrl.split(QString::fromUtf8("/")).value(2);
    const QString key = m_newUser + QString::fromUtf8("@") + hostPart;
    for (int i = 0; i < m_tabs->count(); ++i) {
        if (tabKeyFromText(m_tabs->tabText(i)) == key) {
            m_tabs->setCurrentWidget(m_tabs->widget(i));
            auto *w = new MessageInfoWindow(
                QString::fromUtf8("Cannot open 2 tabs with same user on the same server"),
                QString::fromUtf8("Error"), this);
            w->show();
            reply->deleteLater();
            return;
        }
    }

    QWebSocket *ws = new QWebSocket(QString(), QWebSocketProtocol::VersionLatest, this);
    m_sockets.insert(key, ws);
    auto *nam = new QNetworkAccessManager(this);
    m_managers.insert(key, nam);

    ControlCentrev2 *centre = new ControlCentrev2(this);
    centre->setAttribute(Qt::WA_DeleteOnClose, true);
    m_tabs->addTab(centre, key);
    m_tabs->setCurrentWidget(centre);
    reply->deleteLater();
}
