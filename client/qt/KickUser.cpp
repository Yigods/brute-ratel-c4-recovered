// KickUser - reconstructed from commander binary symbols and decompilation.
#include "KickUser.h"
#include "ui/ui_KickUser.h"
#include "MessageInfoWindow.h"
#include <QComboBox>
#include <QLineEdit>
#include <QJsonObject>

KickUser::KickUser(QJsonObject *result, QStringList *users, QWidget *parent)
    : QDialog(parent), ui(new Ui::KickUser), m_result(result), m_users(users) {
    ui->setupUi(this);
    if (m_users)
        ui->comboBox_userlist->insertItems(ui->comboBox_userlist->count(), *m_users);
    ui->comboBox_userlist->setFocusPolicy(Qt::StrongFocus);
    ui->comboBox_userlist->setFocus(Qt::OtherFocusReason);
}

KickUser::~KickUser() { delete ui; }

void KickUser::on_buttonBox_accepted() {
    const QString user = ui->comboBox_userlist->currentText();
    const QString pass = ui->lineEdit_kickuser_pass->text();
    if (user.isEmpty() || pass.isEmpty()) {
        auto *w = new MessageInfoWindow(QString::fromUtf8("All fields are mandatory"),
                                        QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    QJsonObject obj;
    obj["user"] = user;
    obj["pass"] = pass;
    if (m_result)
        *m_result = obj;
}
