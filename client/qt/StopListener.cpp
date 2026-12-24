// StopListener - reconstructed from commander binary symbols and decompilation.
#include "StopListener.h"
#include "ui/ui_StopListener.h"
#include <QLabel>

StopListener::StopListener(QString message, QWidget *parent)
    : QDialog(parent), ui(new Ui::StopListener) {
    ui->setupUi(this);
    ui->label_error->setText(message);
}

StopListener::~StopListener() { delete ui; }
