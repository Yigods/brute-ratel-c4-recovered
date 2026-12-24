// CredToMakeToken - reconstructed from the recovered commander symbols and
// decompilation.  Original outputs badger id and command through two QString*
// arguments; the generated header omits them, so results are stored in the
// dynamic properties `_badger_id` and `_command`.
#include "CredToMakeToken.h"
#include "ui/ui_CredToMakeToken.h"
#include <QComboBox>
#include <QLineEdit>

CredToMakeToken::CredToMakeToken(QWidget *parent) : QDialog(parent), ui(new Ui::CredToMakeToken) {
    ui->setupUi(this);
    QStringList bids = property("_bids").toStringList();
    for (const QString &b : bids)
        ui->comboBox_bid->addItem(b);
    ui->comboBox_tokentype->addItem(QString::fromUtf8("network"));
    ui->comboBox_tokentype->addItem(QString::fromUtf8("local"));
    ui->lineEdit_user->setText(property("_user").toString());
    ui->lineEdit_pass->setText(property("_pass").toString());
    ui->lineEdit_domain->setText(property("_domain").toString());
    ui->comboBox_tokentype->setFocusPolicy(Qt::StrongFocus);
    ui->comboBox_tokentype->setFocus(Qt::OtherFocusReason);
    if (ui->buttonBox)
        connect(ui->buttonBox, SIGNAL(accepted()), this, SLOT(on_buttonBox_accepted()));
}

CredToMakeToken::~CredToMakeToken() { delete ui; }

void CredToMakeToken::on_buttonBox_accepted() {
    const QString badgerId = ui->comboBox_bid->currentText();
    const QString tokenType = ui->comboBox_tokentype->currentText();
    const QString user = ui->lineEdit_user->text();
    const QString pass = ui->lineEdit_pass->text();
    const QString domain = ui->lineEdit_domain->text();
    if (!tokenType.isEmpty() && !user.isEmpty() && !pass.isEmpty() && !domain.isEmpty()) {
        const QString cmd = QString::fromUtf8("make_token ") + tokenType + QString::fromUtf8(" ") +
                            domain + QString::fromUtf8(" ") + user + QString::fromUtf8(" ") + pass;
        setProperty("_badger_id", badgerId);
        setProperty("_command", cmd);
    }
}
