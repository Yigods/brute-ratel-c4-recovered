// SelectDnsBadgerType - reconstructed from commander binary symbols and decompilation.
#include "SelectDnsBadgerType.h"
#include "ui/ui_SelectDnsBadgerType.h"
#include <QRadioButton>

SelectDnsBadgerType::SelectDnsBadgerType(int *result, QWidget *parent)
    : QDialog(parent), ui(new Ui::SelectDnsBadgerType), m_result(result) {
    ui->setupUi(this);
    ui->radioButton_doh->setChecked(true);
}

SelectDnsBadgerType::~SelectDnsBadgerType() { delete ui; }

void SelectDnsBadgerType::on_buttonBox_accepted() {
    if (m_result)
        *m_result = ui->radioButton_doh->isChecked() ? 0 : 1;
}
