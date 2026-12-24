// Reconstructed from Ui_SwitchProfile::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QGridLayout>

namespace Ui {
class SwitchProfile {
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLabel *label;
    QPushButton *pushButton_loadjson;
    QLabel *label_2;
    QPlainTextEdit *plainTextEdit;
    QComboBox *comboBox;
    QPushButton *pushButton_save;

    void setupUi(QDialog *SwitchProfile)
    {
        if (SwitchProfile->objectName().isEmpty())
            SwitchProfile->setObjectName(QString::fromUtf8("SwitchProfile"));
        SwitchProfile->resize(766, 543);
        SwitchProfile->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(SwitchProfile);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox = new QGroupBox(SwitchProfile);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        gridLayout_2->addWidget(label, 0, 0, 1, 3);
        pushButton_loadjson = new QPushButton(groupBox);
        pushButton_loadjson->setObjectName(QString::fromUtf8("pushButton_loadjson"));
        pushButton_loadjson->setMinimumSize(0, 0);
        pushButton_loadjson->setMaximumSize(16777215, 16777215);
        pushButton_loadjson->setIcon(QIcon(QString::fromUtf8(":/icons/doc.png")));
        pushButton_loadjson->setIconSize(QSize(14, 16));
        gridLayout_2->addWidget(pushButton_loadjson, 1, 2);
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        gridLayout_2->addWidget(label_2, 3, 0);
        plainTextEdit = new QPlainTextEdit(groupBox);
        plainTextEdit->setObjectName(QString::fromUtf8("plainTextEdit"));
        gridLayout_2->addWidget(plainTextEdit, 2, 0, 1, 3);
        comboBox = new QComboBox(groupBox);
        comboBox->setObjectName(QString::fromUtf8("comboBox"));
        gridLayout_2->addWidget(comboBox, 1, 0, 1, 2);
        gridLayout->addWidget(groupBox, 0, 0, 1, 2);
        pushButton_save = new QPushButton(SwitchProfile);
        pushButton_save->setObjectName(QString::fromUtf8("pushButton_save"));
        gridLayout->addWidget(pushButton_save, 1, 0, 1, 2, Qt::AlignHCenter);
        QWidget::setTabOrder(comboBox, pushButton_loadjson);
        QWidget::setTabOrder(pushButton_loadjson, plainTextEdit);
        QWidget::setTabOrder(plainTextEdit, pushButton_save);
        QMetaObject::connectSlotsByName(SwitchProfile);
        retranslateUi(SwitchProfile);
    }

    void retranslateUi(QDialog *SwitchProfile)
    {
        SwitchProfile->setWindowTitle(QCoreApplication::translate("SwitchProfile", "Switch Profile"));
        groupBox->setTitle(QString());
        label->setText(QCoreApplication::translate("SwitchProfile", "<html><head/><body><p>Select your existing profile or load a new one from a json file:</p></body></html>"));
        pushButton_loadjson->setToolTip(QCoreApplication::translate("SwitchProfile", "<html><head/><body><p>Load json profile from a file on disk</p></body></html>"));
        pushButton_loadjson->setText(QCoreApplication::translate("SwitchProfile", "Load from file..."));
        label_2->setText(QCoreApplication::translate("SwitchProfile", "<html><head/><body><p><span style=\" color:#cc0000;\">*NOTE: Only HTTP Profiles can be changed</span></p></body></html>"));
        pushButton_save->setText(QCoreApplication::translate("SwitchProfile", "Save"));
    }
};
} // namespace Ui
