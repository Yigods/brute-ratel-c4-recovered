// SwitchProfile - generated stubs (do not edit)
#include "SwitchProfile.h"
#include "ui/ui_SwitchProfile.h"
#include <QFile>
#include <QFileDialog>
#include <QJsonDocument>
#include <QJsonObject>
#include "MessageInfoWindow.h"

SwitchProfile::SwitchProfile(QWidget *parent) : QDialog(parent), ui(new Ui::SwitchProfile) {
    ui->setupUi(this);
    ui->plainTextEdit->setReadOnly(true);
    validateAndAdd(QString());
}

SwitchProfile::~SwitchProfile() { delete ui; }
void SwitchProfile::throwError(QString message) {
    MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("Invalid json file: ") + message, QString::fromUtf8("Error"), this);
    w->show();
}

void SwitchProfile::sendWMessage(QJsonObject obj) {
    if (QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>()))
        ws->sendTextMessage(QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Indented)));
    // recovered partial: original sends through QWebSocket ctor member (this+48).
    setProperty("_last_request", obj);
}

void SwitchProfile::validateAndAdd(QString selected) {
    QJsonObject profiles = property("_profiles").toJsonObject();
    ui->comboBox->clear();
    const QStringList keys = profiles.keys();
    for (const QString &key : keys) {
        const QJsonObject profile = profiles.value(key).toObject();
        const QString type = profile.value(QString::fromUtf8("type")).toString();
        if (type == QString::fromUtf8("http") || type == QString::fromUtf8("HTTP")) {
            ui->comboBox->insertItem(ui->comboBox->count(), key);
            if (key == selected)
                ui->comboBox->setCurrentText(key);
        }
    }
}

void SwitchProfile::setLastSavedDirectory(QString dir) {
    setProperty("_last_saved_directory", dir);
}

void SwitchProfile::on_pushButton_save_clicked() {
    QJsonObject obj;
    obj.insert(QString::fromUtf8("task"), 46);
    obj.insert(QString::fromUtf8("profile"), ui->comboBox->currentText());
    obj.insert(QString::fromUtf8("bgrlist"), property("_bgrlist").toJsonArray());
    sendWMessage(obj);
    close();
}

void SwitchProfile::on_comboBox_currentTextChanged(QString const& text) {
    const QJsonObject profiles = property("_profiles").toJsonObject();
    const QJsonObject profile = profiles.value(text).toObject();
    ui->plainTextEdit->setPlainText(QString::fromUtf8(QJsonDocument(profile).toJson(QJsonDocument::Indented)));
}

void SwitchProfile::on_pushButton_loadjson_clicked() {
    const QString path = QFileDialog::getOpenFileName(
        this, QString::fromUtf8("Select JSON profile"), property("_last_saved_directory").toString(),
        QString(), nullptr, QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly)) {
        throwError(QString());
        return;
    }
    const QByteArray bytes = file.readAll();
    file.close();
    QJsonParseError err;
    const QJsonDocument doc = QJsonDocument::fromJson(bytes, &err);
    if (err.error != QJsonParseError::NoError || !doc.isObject()) {
        throwError(path);
        return;
    }
    const QJsonObject root = doc.object();
    const QStringList keys = root.keys();
    for (const QString &key : keys) {
        const QJsonValue value = root.value(key);
        if (!value.isObject() || value.toObject().isEmpty()) {
            throwError(QString::fromUtf8("Empty Json"));
            return;
        }
        const QJsonObject profile = value.toObject();
        if (profile.value(QString::fromUtf8("c2_auth")).toString().isEmpty() ||
            profile.value(QString::fromUtf8("c2_uri")).toArray().isEmpty() ||
            !profile.contains(QString::fromUtf8("die_offline")) ||
            profile.value(QString::fromUtf8("host")).toString().isEmpty() ||
            profile.value(QString::fromUtf8("port")).toString().isEmpty() ||
            !profile.contains(QString::fromUtf8("ssl")) ||
            profile.value(QString::fromUtf8("type")).toString().isEmpty() ||
            profile.value(QString::fromUtf8("useragent")).toString().isEmpty()) {
            throwError(QString::fromUtf8("Missing mandatory fields"));
            return;
        }
        QJsonObject profiles = property("_profiles").toJsonObject();
        if (profiles.contains(key)) {
            throwError(QString::fromUtf8("Profile with a same name already exists"));
            return;
        }
        QJsonObject msg;
        msg.insert(QString::fromUtf8("task"), 30);
        msg.insert(QString::fromUtf8("show"), false);
        msg.insert(QString::fromUtf8("payload_config"), profile);
        sendWMessage(msg);
        profiles.insert(key, profile);
        setProperty("_profiles", profiles);
        validateAndAdd(key);
        if (ui->comboBox->currentText() == key)
            ui->comboBox->setCurrentText(key);
    }
}
