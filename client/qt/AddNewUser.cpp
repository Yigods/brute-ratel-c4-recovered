// AddNewUser - reconstructed from commander binary symbols and decompilation.
#include "AddNewUser.h"
#include "ui/ui_AddNewUser.h"
#include "MessageInfoWindow.h"
#include <QLineEdit>
#include <QJsonObject>

AddNewUser::AddNewUser(QJsonObject *result, QWidget *parent)
    : QDialog(parent), ui(new Ui::AddNewUser), m_result(result) {
    ui->setupUi(this);
    ui->lineEdit_new_user->setFocusPolicy(Qt::StrongFocus);
    ui->lineEdit_new_user->setFocus(Qt::OtherFocusReason);
}

AddNewUser::~AddNewUser() { delete ui; }

void AddNewUser::on_buttonBox_accepted() {
    const QString user = ui->lineEdit_new_user->text();
    const QString pass = ui->lineEdit_new_user_pass->text();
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
