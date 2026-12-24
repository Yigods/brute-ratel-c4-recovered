// BadgerDeleteConfirmatinon - reconstructed from commander binary symbols and decompilation.
#include "BadgerDeleteConfirmatinon.h"
#include "ui/ui_BadgerDeleteConfirmatinon.h"

BadgerDeleteConfirmatinon::BadgerDeleteConfirmatinon(QWidget *parent)
    : QDialog(parent), ui(new Ui::BadgerDeleteConfirmatinon) {
    ui->setupUi(this);
}

BadgerDeleteConfirmatinon::~BadgerDeleteConfirmatinon() { delete ui; }
