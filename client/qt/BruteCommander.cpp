// BruteCommander - reconstructed from commander binary symbols and decompilation.
#include "BruteCommander.h"
#include "ui/ui_BruteCommander.h"
#include "MessageInfoWindow.h"
#include "c2table.h"
#include <QFile>
#include <QIcon>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonValue>
#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <QNetworkRequest>
#include <QPixmap>
#include <QTextStream>
#include <QUrl>

BruteCommander::BruteCommander(QWidget *parent) : QMainWindow(parent), ui(new Ui::BruteCommander) {
    ui->setupUi(this);
    setProperty("_m_server_config", QJsonObject());
    setProperty("_user", QString());
    // recovered partial: original ctor pre-initialised its two QString members to empty;
    // generated header has no members, so they are carried as dynamic properties.
    getServerList();
    ui->lineEdit_c2host->setFocusPolicy(Qt::WheelFocus);
    ui->lineEdit_c2host->setFocus(Qt::OtherFocusReason);
    ui->pushButton_login->setIcon(QIcon(QPixmap(QString::fromUtf8(":/logos/logo_500px_nobg.png"))));
    ui->pushButton_login->setIconSize(QSize(100, 100));
    // recovered partial: uiVersion lived in the binary's BSS and was not recovered as data;
    // keep the same "[Release: ...]" label format using the property override if supplied.
    QString version = property("_ui_version").toString();
    if (version.isEmpty())
        version = QString::fromUtf8("1.2");
    ui->label_5->setText(QString::fromUtf8("[Release: ") + version + QString::fromUtf8("]"));

    connect(ui->pushButton, &QPushButton::clicked, this, &BruteCommander::on_pushButton_clicked);
    connect(ui->pushButton_login, &QPushButton::clicked, this,
            &BruteCommander::on_pushButton_login_clicked);
    connect(ui->lineEdit_c2host, &QLineEdit::returnPressed, this,
            &BruteCommander::on_lineEdit_c2host_returnPressed);
    connect(ui->lineEdit_user, &QLineEdit::returnPressed, this,
            &BruteCommander::on_lineEdit_user_returnPressed);
    connect(ui->lineEdit_pass, &QLineEdit::returnPressed, this,
            &BruteCommander::on_lineEdit_pass_returnPressed);
    connect(ui->listWidget_c2list, &QListWidget::itemClicked, this,
            &BruteCommander::on_listWidget_c2list_itemClicked);
}

BruteCommander::~BruteCommander() { delete ui; }

void BruteCommander::onSslError(QNetworkReply *reply, QList<QSslError>) {
    if (reply)
        reply->ignoreSslErrors();
}

void BruteCommander::on_lineEdit_c2host_returnPressed() {
    ui->lineEdit_user->setFocusPolicy(Qt::WheelFocus);
    ui->lineEdit_user->setFocus(Qt::OtherFocusReason);
}

void BruteCommander::on_lineEdit_user_returnPressed() {
    ui->lineEdit_pass->setFocusPolicy(Qt::WheelFocus);
    ui->lineEdit_pass->setFocus(Qt::OtherFocusReason);
}

void BruteCommander::on_lineEdit_pass_returnPressed() {
    ui->pushButton_login->setFocusPolicy(Qt::WheelFocus);
    ui->pushButton_login->setFocus(Qt::OtherFocusReason);
}

void BruteCommander::on_listWidget_c2list_itemClicked(QListWidgetItem *item) {
    if (!item)
        return;
    const QString host = item->data(Qt::DisplayRole).toString();
    setProperty("_url", host);
    ui->lineEdit_c2host->setText(host);
    const QJsonObject config = property("_m_server_config").toJsonObject();
    const QJsonObject server = config.value(host).toObject();
    ui->lineEdit_user->setText(server.value(QString::fromUtf8("user")).toString());
    ui->lineEdit_pass->setText(server.value(QString::fromUtf8("pass")).toString());
}

void BruteCommander::getServerList() {
    ui->listWidget_c2list->clear();
    QFile file(QString::fromUtf8("ratel.conf"));
    if (file.open(QIODevice::ReadOnly)) {
        QTextStream in(&file);
        const QString text = in.readAll();
        const QJsonDocument doc = QJsonDocument::fromJson(text.toUtf8());
        const QJsonObject root = doc.object();
        const QJsonObject servers =
            root.value(QString::fromUtf8("ratel_servers")).toObject();
        setProperty("_m_server_config", servers);
        const QStringList keys = servers.keys();
        for (const QString &key : keys)
            ui->listWidget_c2list->addItem(key);
        if (servers.size() > 0) {
            ui->listWidget_c2list->setCurrentRow(0);
            on_listWidget_c2list_itemClicked(ui->listWidget_c2list->currentItem());
        }
    }
    file.close();
}

void BruteCommander::on_pushButton_clicked() {
    if (ui->listWidget_c2list->selectedItems().isEmpty())
        return;
    QListWidgetItem *item = ui->listWidget_c2list->currentItem();
    const QString host = item ? item->data(Qt::DisplayRole).toString() : QString();
    QJsonObject config = property("_m_server_config").toJsonObject();
    config.remove(host);
    setProperty("_m_server_config", config);
    QFile file(QString::fromUtf8("ratel.conf"));
    if (file.open(QIODevice::WriteOnly | QIODevice::Truncate)) {
        QJsonObject root;
        root.insert(QString::fromUtf8("ratel_servers"), config);
        const QString json = QString::fromUtf8(
            QJsonDocument(root).toJson(QJsonDocument::Indented));
        QTextStream out(&file);
        out << json;
        file.flush();
        file.close();
    } else {
        auto *w = new MessageInfoWindow(
            QString::fromUtf8("Unable to write config file. Proceeding without saving configuration"),
            QString::fromUtf8("Error"), this);
        w->show();
    }
    getServerList();
}

void BruteCommander::on_pushButton_login_clicked() {
    const QString host = ui->lineEdit_c2host->text();
    const QString user = ui->lineEdit_user->text();
    const QString pass = ui->lineEdit_pass->text();
    setProperty("_user", user);
    if (host.isEmpty() || user.isEmpty() || pass.isEmpty()) {
        getServerList();
        return;
    }

    QJsonObject creds;
    creds.insert(QString::fromUtf8("user"), user);
    creds.insert(QString::fromUtf8("pass"), pass);
    QJsonObject msg;
    msg.insert(QString::fromUtf8("creds"), creds);
    msg.insert(QString::fromUtf8("task"), 0);

    QJsonObject config = property("_m_server_config").toJsonObject();
    config.insert(host, creds);
    setProperty("_m_server_config", config);

    QJsonObject fileObj;
    QFile file(QString::fromUtf8("ratel.conf"));
    if (file.open(QIODevice::ReadOnly)) {
        QTextStream in(&file);
        const QString text = in.readAll();
        file.close();
        fileObj = QJsonDocument::fromJson(text.toUtf8()).object();
    }
    fileObj.insert(QString::fromUtf8("ratel_servers"), config);
    const QString json = QString::fromUtf8(
        QJsonDocument(fileObj).toJson(QJsonDocument::Indented));
    if (file.open(QIODevice::WriteOnly | QIODevice::Truncate)) {
        QTextStream out(&file);
        out << json;
        file.flush();
        file.close();
    }

    const QString url = QString::fromUtf8("https://") + host;
    setProperty("_url", url);
    const QUrl qurl(url);
    const QByteArray body = QJsonDocument(msg).toJson(QJsonDocument::Indented);
    QNetworkAccessManager *nam = new QNetworkAccessManager(this);
    setProperty("_nam", QVariant::fromValue<QObject *>(nam));
    QNetworkRequest request(qurl);
    request.setHeader(QNetworkRequest::ContentTypeHeader, QString::fromUtf8("application/json"));
    request.setHeader(QNetworkRequest::ContentLengthHeader, QByteArray::number(body.size()));
    const QMetaObject::Connection connection = connect(
        nam, &QNetworkAccessManager::sslErrors, this,
        [this](QNetworkReply *reply, const QList<QSslError> &errors) {
            onSslError(reply, errors);
        });
    if (!connection) {
        auto *w = new MessageInfoWindow(QString::fromUtf8("Error connecting to server"),
                                        QString::fromUtf8("Error"), this);
        w->show();
    }
    QNetworkReply *reply = nam->post(request, body);
    connect(reply, &QNetworkReply::finished, this, &BruteCommander::login_access_response);
}

void BruteCommander::login_access_response() {
    QNetworkReply *reply = qobject_cast<QNetworkReply *>(sender());
    if (!reply)
        return;
    const QByteArray data = reply->readAll();
    const QJsonDocument doc = QJsonDocument::fromJson(data);
    const QJsonObject obj = doc.object();
    const bool access = obj.value(QString::fromUtf8("access")).toBool(false);
    if (access) {
        const QString token = obj.value(QString::fromUtf8("token")).toString();
        const bool isAdmin = obj.value(QString::fromUtf8("is_admin")).toBool(false);
        setProperty("_is_admin", isAdmin);
        c2table *window = new c2table(property("_url").toString(),
                                      property("_user").toString(), token, isAdmin);
        window->showMaximized();
        reply->deleteLater();
        if (reply->manager())
            reply->manager()->deleteLater();
        close();
        return;
    }
    auto *w = new MessageInfoWindow(QString::fromUtf8("Access: denied"),
                                    QString::fromUtf8("Error"), this);
    w->show();
    reply->deleteLater();
    if (reply->manager())
        reply->manager()->deleteLater();
}
