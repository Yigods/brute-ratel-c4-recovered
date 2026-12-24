// Reconstructed from Ui_PayloadServiceInfo::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QGridLayout>

namespace Ui {
class PayloadServiceInfo {
public:
    QGridLayout *gridLayout;
    QDialogButtonBox *buttonBox;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLineEdit *lineEdit_svcname;
    QLabel *label;
    QPlainTextEdit *plainTextEdit_svcdesc;
    QLabel *label_2;
    QLabel *label_3;

    void setupUi(QDialog *PayloadServiceInfo)
    {
        if (PayloadServiceInfo->objectName().isEmpty())
            PayloadServiceInfo->setObjectName(QString::fromUtf8("PayloadServiceInfo"));
        PayloadServiceInfo->resize(456, 257);
        gridLayout = new QGridLayout(PayloadServiceInfo);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        buttonBox = new QDialogButtonBox(PayloadServiceInfo);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 1, 0, Qt::AlignHCenter);
        groupBox = new QGroupBox(PayloadServiceInfo);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        lineEdit_svcname = new QLineEdit(groupBox);
        lineEdit_svcname->setObjectName(QString::fromUtf8("lineEdit_svcname"));
        lineEdit_svcname->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit_svcname, 0, 1);
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        gridLayout_2->addWidget(label, 0, 0);
        plainTextEdit_svcdesc = new QPlainTextEdit(groupBox);
        plainTextEdit_svcdesc->setObjectName(QString::fromUtf8("plainTextEdit_svcdesc"));
        gridLayout_2->addWidget(plainTextEdit_svcdesc, 1, 1);
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        gridLayout_2->addWidget(label_2, 1, 0, Qt::AlignTop);
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        gridLayout_2->addWidget(label_3, 2, 0, 1, 2);
        gridLayout->addWidget(groupBox, 0, 0);
        QObject::connect(buttonBox, SIGNAL(accepted()), PayloadServiceInfo, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), PayloadServiceInfo, SLOT(reject()));
        QMetaObject::connectSlotsByName(PayloadServiceInfo);
        retranslateUi(PayloadServiceInfo);
    }

    void retranslateUi(QDialog *PayloadServiceInfo)
    {
        PayloadServiceInfo->setWindowTitle(QCoreApplication::translate("PayloadServiceInfo", "Service Configuration"));
        groupBox->setTitle(QString());
        label->setText(QCoreApplication::translate("PayloadServiceInfo", "Service Name"));
        label_2->setText(QCoreApplication::translate("PayloadServiceInfo", "Service Description"));
        label_3->setText(QCoreApplication::translate("PayloadServiceInfo", "<html><head/><body><p>NOTE:<br/>Service Name should not have space</p></body></html>"));
    }
};
} // namespace Ui
