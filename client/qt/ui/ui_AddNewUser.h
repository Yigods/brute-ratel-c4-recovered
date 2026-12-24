// Reconstructed from Ui_AddNewUser::setupUi/retranslateUi decompilation
// (recovered/client/decomp/commander_dec.json).  See NOTES.md.
#pragma once

#include <QtCore/QVariant>
#include <QtCore/QCoreApplication>
#include <QtGui/QFont>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QWidget>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QGridLayout>

namespace Ui {
class AddNewUser {
public:
    QGridLayout *gridLayout;
    QDialogButtonBox *buttonBox;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLabel *label;
    QLabel *label_2;
    QLineEdit *lineEdit_new_user_pass;
    QLineEdit *lineEdit_new_user;

    void setupUi(QDialog *AddNewUser)
    {
        if (AddNewUser->objectName().isEmpty())
            AddNewUser->setObjectName(QString::fromUtf8("AddNewUser"));
        AddNewUser->resize(330, 135);
        AddNewUser->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(AddNewUser);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        buttonBox = new QDialogButtonBox(AddNewUser);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 2, 0, Qt::AlignHCenter);
        groupBox = new QGroupBox(AddNewUser);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        gridLayout_2->addWidget(label, 0, 0);
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        gridLayout_2->addWidget(label_2, 1, 0, 1, 2);
        lineEdit_new_user_pass = new QLineEdit(groupBox);
        lineEdit_new_user_pass->setObjectName(QString::fromUtf8("lineEdit_new_user_pass"));
        lineEdit_new_user_pass->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit_new_user_pass, 1, 2);
        lineEdit_new_user = new QLineEdit(groupBox);
        lineEdit_new_user->setObjectName(QString::fromUtf8("lineEdit_new_user"));
        lineEdit_new_user->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit_new_user, 0, 2);
        gridLayout->addWidget(groupBox, 1, 0);
        QWidget::setTabOrder(lineEdit_new_user, lineEdit_new_user_pass);
        QObject::connect(buttonBox, SIGNAL(accepted()), AddNewUser, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), AddNewUser, SLOT(reject()));
        QMetaObject::connectSlotsByName(AddNewUser);
        retranslateUi(AddNewUser);
    }

    void retranslateUi(QDialog *AddNewUser)
    {
        AddNewUser->setWindowTitle(QCoreApplication::translate("AddNewUser", "Add Operator"));
        groupBox->setTitle(QString());
        label->setText(QCoreApplication::translate("AddNewUser", "Username"));
        label_2->setText(QCoreApplication::translate("AddNewUser", "Password"));
    }
};
} // namespace Ui
