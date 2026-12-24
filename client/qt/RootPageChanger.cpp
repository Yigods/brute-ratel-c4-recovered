// RootPageChanger - reconstructed from commander binary symbols and decompilation.
#include "RootPageChanger.h"
#include "ui/ui_RootPageChanger.h"
#include <QTextEdit>

RootPageChanger::RootPageChanger(QString *result, QWidget *parent)
    : QDialog(parent), ui(new Ui::RootPageChanger), m_result(result) {
    ui->setupUi(this);
}

RootPageChanger::~RootPageChanger() { delete ui; }

void RootPageChanger::on_buttonBox_accepted() {
    if (m_result)
        *m_result = ui->textEdit_rootpage->toPlainText();
}
