// Stager - generated stubs (do not edit)
#include "Stager.h"
#include "ui/ui_Stager.h"
#include <QJsonDocument>
#include <QJsonObject>

Stager::Stager(QWidget *parent) : QDialog(parent), ui(new Ui::Stager) {
    ui->setupUi(this);
    const QJsonObject profiles = property("_profiles").toJsonObject();
    const QStringList keys = profiles.keys();
    for (const QString &key : keys)
        ui->comboBox_profile->addItem(key);
}

Stager::~Stager() { delete ui; }
void Stager::on_pushButton_save_clicked() {
    QJsonObject obj;
    obj.insert(QString::fromUtf8("task"), 41);
    obj.insert(QString::fromUtf8("listener_name"), property("_listener_name").toString());
    obj.insert(QString::fromUtf8("profile"), ui->comboBox_profile->currentText());
    obj.insert(QString::fromUtf8("stage_count"), ui->spinBox_request_count->value());
    if (QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>())) {
        ws->sendTextMessage(QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Indented)));
        ws->close();
    }
    // recovered partial: original sends over a QWebSocket* ctor member and closes;
    // the generated header has no such member, so expose the request as a property.
    setProperty("_last_request", obj);
}
