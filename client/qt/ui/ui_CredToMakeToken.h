// Reconstructed from Ui_CredToMakeToken::setupUi/retranslateUi decompilation
// (recovered/client/decomp/commander_dec.json).  See NOTES.md.
#pragma once

#include <QtCore/QVariant>
#include <QtCore/QCoreApplication>
#include <QtCore/QSize>
#include <QtGui/QFont>
#include <QtGui/QIcon>
#include <QtGui/QTextDocument>
#include <QtWidgets/QApplication>
#include <QtWidgets/QSizePolicy>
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
class CredToMakeToken {
public:
    QGridLayout *gridLayout;
    QDialogButtonBox *buttonBox;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLabel *label_3;
    QComboBox *comboBox_bid;
    QLabel *label;
    QLabel *label_4;
    QLabel *label_2;
    QLabel *label_5;
    QComboBox *comboBox_tokentype;
    QLineEdit *lineEdit_user;
    QLineEdit *lineEdit_pass;
    QLineEdit *lineEdit_domain;

    void setupUi(QDialog *CredToMakeToken)
    {
        if (CredToMakeToken->objectName().isEmpty())
            CredToMakeToken->setObjectName(QString::fromUtf8("CredToMakeToken"));
        CredToMakeToken->resize(340, 231);
        gridLayout = new QGridLayout(CredToMakeToken);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        buttonBox = new QDialogButtonBox(CredToMakeToken);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 1, 0, Qt::AlignHCenter);
        groupBox = new QGroupBox(CredToMakeToken);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        gridLayout_2->addWidget(label_3, 3, 0);
        comboBox_bid = new QComboBox(groupBox);
        comboBox_bid->setObjectName(QString::fromUtf8("comboBox_bid"));
        gridLayout_2->addWidget(comboBox_bid, 0, 1);
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        gridLayout_2->addWidget(label, 0, 0);
        label_4 = new QLabel(groupBox);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        gridLayout_2->addWidget(label_4, 1, 0);
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        gridLayout_2->addWidget(label_2, 2, 0);
        label_5 = new QLabel(groupBox);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        gridLayout_2->addWidget(label_5, 4, 0);
        comboBox_tokentype = new QComboBox(groupBox);
        comboBox_tokentype->setObjectName(QString::fromUtf8("comboBox_tokentype"));
        gridLayout_2->addWidget(comboBox_tokentype, 1, 1);
        lineEdit_user = new QLineEdit(groupBox);
        lineEdit_user->setObjectName(QString::fromUtf8("lineEdit_user"));
        lineEdit_user->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit_user, 2, 1);
        lineEdit_pass = new QLineEdit(groupBox);
        lineEdit_pass->setObjectName(QString::fromUtf8("lineEdit_pass"));
        lineEdit_pass->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit_pass, 3, 1);
        lineEdit_domain = new QLineEdit(groupBox);
        lineEdit_domain->setObjectName(QString::fromUtf8("lineEdit_domain"));
        lineEdit_domain->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit_domain, 4, 1);
        gridLayout->addWidget(groupBox, 0, 0);
        QObject::connect(buttonBox, SIGNAL(accepted()), CredToMakeToken, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), CredToMakeToken, SLOT(reject()));
        QMetaObject::connectSlotsByName(CredToMakeToken);
        retranslateUi(CredToMakeToken);
    }

    void retranslateUi(QDialog *CredToMakeToken)
    {
        CredToMakeToken->setWindowTitle(QCoreApplication::translate("CredToMakeToken", "Make Token"));
        groupBox->setTitle(QString());
        label_3->setText(QCoreApplication::translate("CredToMakeToken", "*Password"));
        label->setText(QCoreApplication::translate("CredToMakeToken", "Badger Id"));
        label_4->setText(QCoreApplication::translate("CredToMakeToken", "Token Type"));
        label_2->setText(QCoreApplication::translate("CredToMakeToken", "*Username"));
        label_5->setText(QCoreApplication::translate("CredToMakeToken", "*Domain"));
    }
};
} // namespace Ui
