// AddNewClickScript - reconstructed from commander binary symbols and decompilation.
#include "AddNewClickScript.h"
#include "ui/ui_AddNewClickScript.h"
#include <QLineEdit>

AddNewClickScript::AddNewClickScript(QString *result, QWidget *parent)
    : QDialog(parent), ui(new Ui::AddNewClickScript), m_result(result) {
    ui->setupUi(this);
}

AddNewClickScript::~AddNewClickScript() { delete ui; }

void AddNewClickScript::on_buttonBox_accepted() {
    if (m_result)
        *m_result = ui->lineEdit_scriptname->text();
}
