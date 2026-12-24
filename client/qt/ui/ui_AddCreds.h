// Reconstructed from Ui_AddCreds::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QPushButton>
#include <QtWidgets/QGridLayout>

namespace Ui {
class AddCreds {
public:
    QGridLayout *gridLayout;
    QDialogButtonBox *buttonBox;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLabel *label;
    QLineEdit *lineEdit_creduser;
    QLabel *label_2;
    QLineEdit *lineEdit_credpass;
    QLabel *label_3;
    QLineEdit *lineEdit_creddomain;
    QLabel *label_4;
    QLineEdit *lineEdit_crednote;
    QPushButton *pushButton_import;

    void setupUi(QDialog *AddCreds)
    {
        if (AddCreds->objectName().isEmpty())
            AddCreds->setObjectName(QString::fromUtf8("AddCreds"));
        AddCreds->resize(371, 234);
        AddCreds->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(AddCreds);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        buttonBox = new QDialogButtonBox(AddCreds);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Save | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 2, 0, Qt::AlignHCenter);
        groupBox = new QGroupBox(AddCreds);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        gridLayout_2->addWidget(label, 0, 0);
        lineEdit_creduser = new QLineEdit(groupBox);
        lineEdit_creduser->setObjectName(QString::fromUtf8("lineEdit_creduser"));
        lineEdit_creduser->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit_creduser, 0, 1);
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        gridLayout_2->addWidget(label_2, 1, 0);
        lineEdit_credpass = new QLineEdit(groupBox);
        lineEdit_credpass->setObjectName(QString::fromUtf8("lineEdit_credpass"));
        lineEdit_credpass->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit_credpass, 1, 1);
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        gridLayout_2->addWidget(label_3, 2, 0);
        lineEdit_creddomain = new QLineEdit(groupBox);
        lineEdit_creddomain->setObjectName(QString::fromUtf8("lineEdit_creddomain"));
        lineEdit_creddomain->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit_creddomain, 2, 1);
        label_4 = new QLabel(groupBox);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        gridLayout_2->addWidget(label_4, 3, 0);
        lineEdit_crednote = new QLineEdit(groupBox);
        lineEdit_crednote->setObjectName(QString::fromUtf8("lineEdit_crednote"));
        lineEdit_crednote->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit_crednote, 3, 1);
        gridLayout->addWidget(groupBox, 1, 0);
        pushButton_import = new QPushButton(AddCreds);
        pushButton_import->setObjectName(QString::fromUtf8("pushButton_import"));
        pushButton_import->setMaximumSize(16777215, 16777215);
        gridLayout->addWidget(pushButton_import, 0, 0);
        QWidget::setTabOrder(pushButton_import, lineEdit_creduser);
        QWidget::setTabOrder(lineEdit_creduser, lineEdit_credpass);
        QWidget::setTabOrder(lineEdit_credpass, lineEdit_creddomain);
        QWidget::setTabOrder(lineEdit_creddomain, lineEdit_crednote);
        QObject::connect(buttonBox, SIGNAL(accepted()), AddCreds, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), AddCreds, SLOT(reject()));
        QMetaObject::connectSlotsByName(AddCreds);
        retranslateUi(AddCreds);
    }

    void retranslateUi(QDialog *AddCreds)
    {
        AddCreds->setWindowTitle(QCoreApplication::translate("AddCreds", "Add Credentials"));
        groupBox->setTitle(QString());
        label->setText(QCoreApplication::translate("AddCreds", "*Username"));
        label_2->setText(QCoreApplication::translate("AddCreds", "*Password"));
        label_3->setText(QCoreApplication::translate("AddCreds", "*Domain"));
        label_4->setText(QCoreApplication::translate("AddCreds", "Note"));
        pushButton_import->setToolTip(QCoreApplication::translate("AddCreds", "<html><head/><body><p>Import credentials from CSV. Check server_confs directory for sample csv file</p></body></html>"));
        pushButton_import->setText(QCoreApplication::translate("AddCreds", "Import CSV..."));
    }
};
} // namespace Ui
