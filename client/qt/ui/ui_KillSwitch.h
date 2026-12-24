// Reconstructed from Ui_KillSwitch::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>

namespace Ui {
class KillSwitch {
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLabel *label;
    QComboBox *comboBox_confirm;
    QLabel *label_2;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *KillSwitch)
    {
        if (KillSwitch->objectName().isEmpty())
            KillSwitch->setObjectName(QString::fromUtf8("KillSwitch"));
        KillSwitch->resize(321, 142);
        {
            QFont font;
            font.setPointSize(9);
            KillSwitch->setFont(font);
        }
        KillSwitch->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(KillSwitch);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox = new QGroupBox(KillSwitch);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        {
            QFont font2;
            font2.setPointSize(9);
            groupBox->setFont(font2);
        }
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        {
            QFont font3;
            font3.setPointSize(9);
            label->setFont(font3);
        }
        label->setWordWrap(true);
        gridLayout_2->addWidget(label, 0, 0, 1, 3);
        comboBox_confirm = new QComboBox(groupBox);
        comboBox_confirm->setObjectName(QString::fromUtf8("comboBox_confirm"));
        {
            QFont font4;
            font4.setPointSize(9);
            comboBox_confirm->setFont(font4);
        }
        gridLayout_2->addWidget(comboBox_confirm, 1, 1);
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        {
            QFont font5;
            font5.setPointSize(9);
            label_2->setFont(font5);
        }
        gridLayout_2->addWidget(label_2, 1, 0);
        gridLayout->addWidget(groupBox, 0, 0);
        buttonBox = new QDialogButtonBox(KillSwitch);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        {
            QFont font6;
            font6.setPointSize(9);
            buttonBox->setFont(font6);
        }
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 1, 0, Qt::AlignHCenter);
        QObject::connect(buttonBox, SIGNAL(accepted()), KillSwitch, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), KillSwitch, SLOT(reject()));
        QMetaObject::connectSlotsByName(KillSwitch);
        retranslateUi(KillSwitch);
    }

    void retranslateUi(QDialog *KillSwitch)
    {
        KillSwitch->setWindowTitle(QCoreApplication::translate("KillSwitch", "Kill Switch"));
        groupBox->setTitle(QString());
        label->setText(QCoreApplication::translate("KillSwitch", "<html><head/><body><p><span style=\" font-weight:600; color:#dd0000;\">This will task all the badgers to kill themselves!</span></p></body></html>"));
        label_2->setText(QCoreApplication::translate("KillSwitch", "Confirm"));
    }
};
} // namespace Ui
