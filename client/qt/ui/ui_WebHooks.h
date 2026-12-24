// Reconstructed from Ui_WebHooks::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGridLayout>

namespace Ui {
class WebHooks {
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLineEdit *lineEdit;
    QCheckBox *checkBox_full;
    QCheckBox *checkBox_init;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *WebHooks)
    {
        if (WebHooks->objectName().isEmpty())
            WebHooks->setObjectName(QString::fromUtf8("WebHooks"));
        WebHooks->resize(498, 132);
        WebHooks->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(WebHooks);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox = new QGroupBox(WebHooks);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        lineEdit = new QLineEdit(groupBox);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit, 0, 0, 1, 2);
        checkBox_full = new QCheckBox(groupBox);
        checkBox_full->setObjectName(QString::fromUtf8("checkBox_full"));
        gridLayout_2->addWidget(checkBox_full, 1, 1);
        checkBox_init = new QCheckBox(groupBox);
        checkBox_init->setObjectName(QString::fromUtf8("checkBox_init"));
        gridLayout_2->addWidget(checkBox_init, 1, 0);
        gridLayout->addWidget(groupBox, 0, 0);
        buttonBox = new QDialogButtonBox(WebHooks);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 1, 0, Qt::AlignHCenter);
        QWidget::setTabOrder(lineEdit, checkBox_init);
        QWidget::setTabOrder(checkBox_init, checkBox_full);
        QObject::connect(buttonBox, SIGNAL(accepted()), WebHooks, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), WebHooks, SLOT(reject()));
        QMetaObject::connectSlotsByName(WebHooks);
        retranslateUi(WebHooks);
    }

    void retranslateUi(QDialog *WebHooks)
    {
        WebHooks->setWindowTitle(QCoreApplication::translate("WebHooks", "Webhooks"));
        groupBox->setTitle(QString());
        lineEdit->setPlaceholderText(QCoreApplication::translate("WebHooks", "https://IP_OR_Domain:port"));
        checkBox_full->setText(QCoreApplication::translate("WebHooks", "Badger's Command Output"));
        checkBox_init->setText(QCoreApplication::translate("WebHooks", "Badger's Initial Connection"));
    }
};
} // namespace Ui
