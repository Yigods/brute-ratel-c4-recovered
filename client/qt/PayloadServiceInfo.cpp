// PayloadServiceInfo - generated stubs (do not edit)
#include "PayloadServiceInfo.h"
#include "ui/ui_PayloadServiceInfo.h"
#include <QTextDocument>

PayloadServiceInfo::PayloadServiceInfo(QWidget *parent) : QDialog(parent), ui(new Ui::PayloadServiceInfo) {
    ui->setupUi(this);
}

PayloadServiceInfo::~PayloadServiceInfo() { delete ui; }
void PayloadServiceInfo::on_buttonBox_accepted() {
    QString name = ui->lineEdit_svcname->text().trimmed();
    if (name.isEmpty())
        name = QString::fromUtf8("NA");
    QString desc = ui->plainTextEdit_svcdesc->document()->toPlainText().trimmed();
    if (desc.isEmpty())
        desc = QString::fromUtf8("NA");
    // recovered partial: original writes through QString* ctor members which the
    // generated header does not declare.
    setProperty("_service_name", name);
    setProperty("_service_description", desc);
}
