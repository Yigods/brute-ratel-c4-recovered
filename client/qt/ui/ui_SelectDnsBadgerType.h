// Reconstructed from Ui_SelectDnsBadgerType::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QGridLayout>

namespace Ui {
class SelectDnsBadgerType {
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QRadioButton *radioButton_doh;
    QRadioButton *radioButton_dns;
    QLabel *label;
    QDialogButtonBox *buttonBox;
    QButtonGroup *buttonGroup;

    void setupUi(QDialog *SelectDnsBadgerType)
    {
        if (SelectDnsBadgerType->objectName().isEmpty())
            SelectDnsBadgerType->setObjectName(QString::fromUtf8("SelectDnsBadgerType"));
        SelectDnsBadgerType->resize(321, 151);
        gridLayout = new QGridLayout(SelectDnsBadgerType);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox = new QGroupBox(SelectDnsBadgerType);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        radioButton_doh = new QRadioButton(groupBox);
        radioButton_doh->setObjectName(QString::fromUtf8("radioButton_doh"));
        buttonGroup = new QButtonGroup(SelectDnsBadgerType);
        buttonGroup->setObjectName(QString::fromUtf8("buttonGroup"));
        buttonGroup->addButton(radioButton_doh);
        gridLayout_2->addWidget(radioButton_doh, 1, 0);
        radioButton_dns = new QRadioButton(groupBox);
        radioButton_dns->setObjectName(QString::fromUtf8("radioButton_dns"));
        buttonGroup->addButton(radioButton_dns);
        gridLayout_2->addWidget(radioButton_dns, 2, 0);
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        gridLayout_2->addWidget(label, 0, 0);
        gridLayout->addWidget(groupBox, 0, 0);
        buttonBox = new QDialogButtonBox(SelectDnsBadgerType);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 1, 0, Qt::AlignHCenter);
        QObject::connect(buttonBox, SIGNAL(accepted()), SelectDnsBadgerType, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), SelectDnsBadgerType, SLOT(reject()));
        QMetaObject::connectSlotsByName(SelectDnsBadgerType);
        retranslateUi(SelectDnsBadgerType);
    }

    void retranslateUi(QDialog *SelectDnsBadgerType)
    {
        SelectDnsBadgerType->setWindowTitle(QCoreApplication::translate("SelectDnsBadgerType", "Select DNS Badger Type"));
        groupBox->setTitle(QString());
        radioButton_doh->setText(QCoreApplication::translate("SelectDnsBadgerType", "DNS over HTTPS"));
        radioButton_dns->setText(QCoreApplication::translate("SelectDnsBadgerType", "Raw DNS"));
        label->setText(QCoreApplication::translate("SelectDnsBadgerType", "Select Badger Type"));
    }
};
} // namespace Ui
