// BruteAbout - reconstructed from commander binary symbols and decompilation.
#include "BruteAbout.h"
#include "ui/ui_BruteAbout.h"
#include <QLabel>
#include <QLayout>

BruteAbout::BruteAbout(QString version, QWidget *parent)
    : QDialog(parent), ui(new Ui::BruteAbout) {
    ui->setupUi(this);
    ui->label_main->setText(QString::fromUtf8("Brute Ratel C4 - ") + version);
    if (QLayout *l = layout())
        l->setSizeConstraint(QLayout::SetFixedSize);
}

BruteAbout::~BruteAbout() { delete ui; }
