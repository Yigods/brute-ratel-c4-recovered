// KillSwitch - generated stubs (do not edit)
#include "KillSwitch.h"
#include "ui/ui_KillSwitch.h"
#include <QAbstractButton>
#include <QDialogButtonBox>

KillSwitch::KillSwitch(QWidget *parent) : QDialog(parent), ui(new Ui::KillSwitch) {
    ui->setupUi(this);
    if (ui->comboBox_confirm->count() == 0) {
        ui->comboBox_confirm->addItem(QString::fromUtf8("No"));
        ui->comboBox_confirm->addItem(QString::fromUtf8("Yes"));
    }
    ui->comboBox_confirm->setFocusPolicy(Qt::StrongFocus);
    ui->comboBox_confirm->setFocus(Qt::OtherFocusReason);
    if (QPushButton *ok = ui->buttonBox->button(QDialogButtonBox::Ok))
        ok->setDisabled(true);
}

KillSwitch::~KillSwitch() { delete ui; }
void KillSwitch::on_buttonBox_accepted() {
    // recovered partial: original stores the result through a bool* ctor member,
    // which is not present in the generated class header.
    setProperty("_kill_switch_confirmed", ui->comboBox_confirm->currentText() == QString::fromUtf8("Yes"));
}

void KillSwitch::on_comboBox_confirm_currentTextChanged(QString const& text) {
    if (QPushButton *ok = ui->buttonBox->button(QDialogButtonBox::Ok))
        ok->setDisabled(text != QString::fromUtf8("Yes"));
}
