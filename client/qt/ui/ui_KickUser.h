// Reconstructed from Ui_KickUser::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>

namespace Ui {
class KickUser {
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLabel *label_2;
    QLabel *label;
    QLineEdit *lineEdit_kickuser_pass;
    QComboBox *comboBox_userlist;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *KickUser)
    {
        if (KickUser->objectName().isEmpty())
            KickUser->setObjectName(QString::fromUtf8("KickUser"));
        KickUser->resize(330, 140);
        {
            QFont font;
            font.setPointSize(9);
            KickUser->setFont(font);
        }
        KickUser->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(KickUser);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox = new QGroupBox(KickUser);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        {
            QFont font2;
            font2.setPointSize(9);
            groupBox->setFont(font2);
        }
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        {
            QFont font3;
            font3.setPointSize(9);
            label_2->setFont(font3);
        }
        gridLayout_2->addWidget(label_2, 2, 0);
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        {
            QFont font4;
            font4.setPointSize(9);
            label->setFont(font4);
        }
        gridLayout_2->addWidget(label, 1, 0);
        lineEdit_kickuser_pass = new QLineEdit(groupBox);
        lineEdit_kickuser_pass->setObjectName(QString::fromUtf8("lineEdit_kickuser_pass"));
        lineEdit_kickuser_pass->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        {
            QFont font5;
            font5.setPointSize(9);
            lineEdit_kickuser_pass->setFont(font5);
        }
        gridLayout_2->addWidget(lineEdit_kickuser_pass, 2, 1);
        comboBox_userlist = new QComboBox(groupBox);
        comboBox_userlist->setObjectName(QString::fromUtf8("comboBox_userlist"));
        {
            QFont font6;
            font6.setPointSize(11);
            comboBox_userlist->setFont(font6);
        }
        gridLayout_2->addWidget(comboBox_userlist, 1, 1);
        gridLayout->addWidget(groupBox, 0, 0);
        buttonBox = new QDialogButtonBox(KickUser);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        {
            QFont font7;
            font7.setPointSize(9);
            buttonBox->setFont(font7);
        }
        buttonBox->setLayoutDirection(Qt::LeftToRight);
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 1, 0, Qt::AlignHCenter);
        QWidget::setTabOrder(comboBox_userlist, lineEdit_kickuser_pass);
        QObject::connect(buttonBox, SIGNAL(accepted()), KickUser, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), KickUser, SLOT(reject()));
        QMetaObject::connectSlotsByName(KickUser);
        retranslateUi(KickUser);
    }

    void retranslateUi(QDialog *KickUser)
    {
        KickUser->setWindowTitle(QCoreApplication::translate("KickUser", "Change Password"));
        groupBox->setTitle(QString());
        label_2->setText(QCoreApplication::translate("KickUser", "Password"));
        label->setText(QCoreApplication::translate("KickUser", "Operator"));
    }
};
} // namespace Ui
