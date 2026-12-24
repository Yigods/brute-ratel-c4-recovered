// GetFileName - reconstructed from commander binary symbols and decompilation.
#include "GetFileName.h"
#include "ui/ui_GetFileName.h"
#include <QLineEdit>

GetFileName::GetFileName(QString *result, QWidget *parent)
    : QDialog(parent), ui(new Ui::GetFileName), m_result(result) {
    ui->setupUi(this);
    if (m_result)
        ui->lineEdit->setText(*m_result);
}

GetFileName::~GetFileName() { delete ui; }

void GetFileName::on_buttonBox_accepted() {
    const QString text = ui->lineEdit->text();
    if (text.isEmpty())
        return;
    if (m_result)
        *m_result = text;
}
