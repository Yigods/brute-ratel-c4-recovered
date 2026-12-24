// WebHooks - generated stubs (do not edit)
#include "WebHooks.h"
#include "ui/ui_WebHooks.h"
#include <QJsonObject>

WebHooks::WebHooks(QWidget *parent) : QDialog(parent), ui(new Ui::WebHooks) {
    ui->setupUi(this);
}

WebHooks::~WebHooks() { delete ui; }
void WebHooks::on_buttonBox_accepted() {
    const QString host = ui->lineEdit->text().trimmed();
    if (host.isEmpty())
        return;
    QJsonObject result;
    result.insert(QString::fromUtf8("webhook_host"), host);
    result.insert(QString::fromUtf8("badger_init"), ui->checkBox_init->isChecked());
    result.insert(QString::fromUtf8("badger_log"), ui->checkBox_full->isChecked());
    result.insert(QString::fromUtf8("start"), true);
    // recovered partial: original writes into a QJsonObject* handed to the ctor
    // (not present in the generated header), so keep the result as a property.
    setProperty("_webhook_result", result);
}
