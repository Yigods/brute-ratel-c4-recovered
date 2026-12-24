// Reconstructed from Ui_DelUser::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QLabel>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>

namespace Ui {
class DelUser {
public:
    QGridLayout *gridLayout;
    QDialogButtonBox *buttonBox;
    QComboBox *comboBox_userlist;
    QLabel *label;

    void setupUi(QDialog *DelUser)
    {
        if (DelUser->objectName().isEmpty())
            DelUser->setObjectName(QString::fromUtf8("DelUser"));
        DelUser->resize(307, 99);
        {
            QFont font;
            font.setPointSize(9);
            DelUser->setFont(font);
        }
        DelUser->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(DelUser);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        buttonBox = new QDialogButtonBox(DelUser);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        {
            QFont font2;
            font2.setPointSize(9);
            buttonBox->setFont(font2);
        }
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 3, 0, Qt::AlignHCenter);
        comboBox_userlist = new QComboBox(DelUser);
        comboBox_userlist->setObjectName(QString::fromUtf8("comboBox_userlist"));
        {
            QFont font3;
            font3.setPointSize(9);
            comboBox_userlist->setFont(font3);
        }
        gridLayout->addWidget(comboBox_userlist, 1, 0);
        label = new QLabel(DelUser);
        label->setObjectName(QString::fromUtf8("label"));
        {
            QFont font4;
            font4.setPointSize(9);
            label->setFont(font4);
        }
        gridLayout->addWidget(label, 0, 0, Qt::AlignHCenter);
        QObject::connect(buttonBox, SIGNAL(accepted()), DelUser, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), DelUser, SLOT(reject()));
        QMetaObject::connectSlotsByName(DelUser);
        retranslateUi(DelUser);
    }

    void retranslateUi(QDialog *DelUser)
    {
        DelUser->setWindowTitle(QCoreApplication::translate("DelUser", "Remove Operator"));
        label->setText(QCoreApplication::translate("DelUser", "Select the operator to remove"));
    }
};
} // namespace Ui
