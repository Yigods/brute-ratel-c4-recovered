// Reconstructed from Ui_Stager::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QGridLayout>

namespace Ui {
class Stager {
public:
    QGridLayout *gridLayout;
    QPushButton *pushButton_save;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QSpinBox *spinBox_request_count;
    QLabel *label_3;
    QLabel *label_2;
    QComboBox *comboBox_profile;
    QLabel *label_6;
    QLabel *label;

    void setupUi(QDialog *Stager)
    {
        if (Stager->objectName().isEmpty())
            Stager->setObjectName(QString::fromUtf8("Stager"));
        Stager->resize(695, 159);
        {
            QFont font;
            font.setPointSize(9);
            Stager->setFont(font);
        }
        Stager->setWindowIcon(QIcon(QString::fromUtf8(":/logos/logo_500px_nobg.png")));
        gridLayout = new QGridLayout(Stager);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        pushButton_save = new QPushButton(Stager);
        pushButton_save->setObjectName(QString::fromUtf8("pushButton_save"));
        {
            QFont font2;
            font2.setPointSize(9);
            pushButton_save->setFont(font2);
        }
        gridLayout->addWidget(pushButton_save, 2, 0, Qt::AlignHCenter);
        groupBox = new QGroupBox(Stager);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        {
            QFont font3;
            font3.setPointSize(9);
            groupBox->setFont(font3);
        }
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        spinBox_request_count = new QSpinBox(groupBox);
        spinBox_request_count->setObjectName(QString::fromUtf8("spinBox_request_count"));
        spinBox_request_count->setMaximumSize(100, 16777215);
        {
            QFont font4;
            font4.setPointSize(9);
            spinBox_request_count->setFont(font4);
        }
        spinBox_request_count->setMinimum(0);
        spinBox_request_count->setMaximum(500);
        spinBox_request_count->setValue(20);
        gridLayout_2->addWidget(spinBox_request_count, 2, 2);
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        {
            QFont font5;
            font5.setPointSize(9);
            label_3->setFont(font5);
        }
        gridLayout_2->addWidget(label_3, 2, 3);
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        {
            QFont font6;
            font6.setPointSize(9);
            label_2->setFont(font6);
        }
        gridLayout_2->addWidget(label_2, 0, 0);
        comboBox_profile = new QComboBox(groupBox);
        comboBox_profile->setObjectName(QString::fromUtf8("comboBox_profile"));
        {
            QFont font7;
            font7.setPointSize(9);
            comboBox_profile->setFont(font7);
        }
        gridLayout_2->addWidget(comboBox_profile, 0, 2, 1, 3);
        label_6 = new QLabel(groupBox);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        {
            QFont font8;
            font8.setPointSize(9);
            label_6->setFont(font8);
        }
        gridLayout_2->addWidget(label_6, 2, 0, 1, 2);
        gridLayout->addWidget(groupBox, 0, 0);
        label = new QLabel(Stager);
        label->setObjectName(QString::fromUtf8("label"));
        {
            QFont font9;
            font9.setPointSize(9);
            label->setFont(font9);
        }
        gridLayout->addWidget(label, 1, 0);
        QWidget::setTabOrder(comboBox_profile, spinBox_request_count);
        QWidget::setTabOrder(spinBox_request_count, pushButton_save);
        QMetaObject::connectSlotsByName(Stager);
        retranslateUi(Stager);
    }

    void retranslateUi(QDialog *Stager)
    {
        Stager->setWindowTitle(QCoreApplication::translate("Stager", "Stager"));
        pushButton_save->setToolTip(QCoreApplication::translate("Stager", "<html><head/><body><p>Enables selected staging profile on the listener</p></body></html>"));
        pushButton_save->setText(QCoreApplication::translate("Stager", "Save"));
        groupBox->setTitle(QString());
        label_3->setText(QCoreApplication::translate("Stager", "stages"));
        label_2->setText(QCoreApplication::translate("Stager", "Staging Profile"));
        label_6->setText(QCoreApplication::translate("Stager", "Autokill Stager after"));
        label->setText(QCoreApplication::translate("Stager", "<html><head/><body><p>Staging only supports stealth payloads for x64 and default payloads for x86</p></body></html>"));
    }
};
} // namespace Ui
