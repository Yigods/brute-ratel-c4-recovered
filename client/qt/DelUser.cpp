// DelUser - reconstructed from commander binary symbols and decompilation.
#include "DelUser.h"
#include "ui/ui_DelUser.h"
#include "MessageInfoWindow.h"
#include <QComboBox>

DelUser::DelUser(QString *result, QStringList *users, QWidget *parent)
    : QDialog(parent), ui(new Ui::DelUser), m_result(result), m_users(users) {
    ui->setupUi(this);
    if (m_users)
        ui->comboBox_userlist->insertItems(ui->comboBox_userlist->count(), *m_users);
    ui->comboBox_userlist->setFocusPolicy(Qt::ClickFocus);
    ui->comboBox_userlist->setFocus(Qt::OtherFocusReason);
}

DelUser::~DelUser() { delete ui; }

void DelUser::on_buttonBox_accepted() {
    const QString text = ui->comboBox_userlist->currentText();
    if (text.isEmpty()) {
        auto *w = new MessageInfoWindow(QString::fromUtf8("No field selected"),
                                        QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    if (m_result)
        *m_result = text;
}
