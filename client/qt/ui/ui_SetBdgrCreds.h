// Reconstructed from Ui_SetBdgrCreds::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QGridLayout>

namespace Ui {
class SetBdgrCreds {
public:
    QGridLayout *gridLayout_2;
    QGroupBox *groupBox;
    QGridLayout *gridLayout;
    QLineEdit *lineEdit_bdgr_auth;
    QLabel *label_3;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *SetBdgrCreds)
    {
        if (SetBdgrCreds->objectName().isEmpty())
            SetBdgrCreds->setObjectName(QString::fromUtf8("SetBdgrCreds"));
        SetBdgrCreds->resize(363, 99);
        {
            QFont font;
            font.setPointSize(9);
            SetBdgrCreds->setFont(font);
        }
        SetBdgrCreds->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout_2 = new QGridLayout(SetBdgrCreds);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        groupBox = new QGroupBox(SetBdgrCreds);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        {
            QFont font2;
            font2.setPointSize(9);
            groupBox->setFont(font2);
        }
        gridLayout = new QGridLayout(groupBox);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        lineEdit_bdgr_auth = new QLineEdit(groupBox);
        lineEdit_bdgr_auth->setObjectName(QString::fromUtf8("lineEdit_bdgr_auth"));
        lineEdit_bdgr_auth->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        {
            QFont font3;
            font3.setPointSize(9);
            lineEdit_bdgr_auth->setFont(font3);
        }
        gridLayout->addWidget(lineEdit_bdgr_auth, 0, 1);
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        {
            QFont font4;
            font4.setPointSize(9);
            label_3->setFont(font4);
        }
        gridLayout->addWidget(label_3, 0, 0);
        gridLayout_2->addWidget(groupBox, 0, 0);
        buttonBox = new QDialogButtonBox(SetBdgrCreds);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        {
            QFont font5;
            font5.setPointSize(9);
            buttonBox->setFont(font5);
        }
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Save | QDialogButtonBox::Cancel));
        gridLayout_2->addWidget(buttonBox, 1, 0, Qt::AlignHCenter);
        QObject::connect(buttonBox, SIGNAL(accepted()), SetBdgrCreds, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), SetBdgrCreds, SLOT(reject()));
        QMetaObject::connectSlotsByName(SetBdgrCreds);
        retranslateUi(SetBdgrCreds);
    }

    void retranslateUi(QDialog *SetBdgrCreds)
    {
        SetBdgrCreds->setWindowTitle(QCoreApplication::translate("SetBdgrCreds", "Change Listener Authentication"));
        groupBox->setTitle(QString());
        lineEdit_bdgr_auth->setPlaceholderText(QCoreApplication::translate("SetBdgrCreds", "password1,password2"));
        label_3->setText(QCoreApplication::translate("SetBdgrCreds", "Password(s)"));
    }
};
} // namespace Ui
