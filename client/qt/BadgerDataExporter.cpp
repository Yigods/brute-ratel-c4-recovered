// BadgerDataExporter - reconstructed from the recovered commander symbols and
// decompilation.  Original outputs selected field ids through a QList<int>*;
// the generated header omits that argument, so the result is exposed as the
// dynamic property `_export_fields` (QVariantList of ints).
#include "BadgerDataExporter.h"
#include "ui/ui_BadgerDataExporter.h"
#include <QVariantList>

BadgerDataExporter::BadgerDataExporter(QWidget *parent) : QDialog(parent), ui(new Ui::BadgerDataExporter) {
    ui->setupUi(this);
    if (ui->buttonBox)
        connect(ui->buttonBox, SIGNAL(accepted()), this, SLOT(on_buttonBox_accepted()));
}

BadgerDataExporter::~BadgerDataExporter() { delete ui; }

void BadgerDataExporter::on_buttonBox_accepted() {
    QVariantList fields;
    if (ui->checkBox_c2id->isChecked()) fields.append(0);
    if (ui->checkBox_listener_host->isChecked()) fields.append(1);
    if (ui->checkBox_eip->isChecked()) fields.append(2);
    if (ui->checkBox_id->isChecked()) fields.append(3);
    if (ui->checkBox_host->isChecked()) fields.append(4);
    if (ui->checkBox_uid->isChecked()) fields.append(5);
    if (ui->checkBox_lseen->isChecked()) fields.append(6);
    if (ui->checkBox_pid->isChecked()) fields.append(7);
    if (ui->checkBox_pname->isChecked()) fields.append(8);
    if (ui->checkBox_osbuild->isChecked()) fields.append(9);
    if (ui->checkBox_parch->isChecked()) fields.append(10);
    if (ui->checkBox_pvt->isChecked()) fields.append(11);
    setProperty("_export_fields", fields);
}
