// Reconstructed from Ui_CommanderSettings::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QFontComboBox>

namespace Ui {
class CommanderSettings {
public:
    QGridLayout *gridLayout;
    QTabWidget *tabWidget;
    QWidget *tab;
    QGridLayout *gridLayout_4;
    QGridLayout *gridLayout_2;
    QFontComboBox *fontComboBox;
    QSpinBox *spinBox;
    QLabel *label;
    QLabel *label_2;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButton_save;
    QPushButton *pushButton_reset;
    QPushButton *pushButton_browse;
    QPushButton *pushButton_refresh;
    QSpacerItem *spacerItem_14;
    QWidget *tab_2;
    QGridLayout *gridLayout_5;
    QCheckBox *checkBox_lhost;
    QPushButton *pushButton_column_save;
    QCheckBox *checkBox_process;
    QCheckBox *checkBox_uid;
    QCheckBox *checkBox_bid;
    QCheckBox *checkBox_bhost;
    QCheckBox *checkBox_iip;
    QCheckBox *checkBox_eip;
    QCheckBox *checkBox_lid;
    QCheckBox *checkBox_lseenT;
    QCheckBox *checkBox_lseenS;
    QCheckBox *checkBox_pid;
    QCheckBox *checkBox_tid;
    QCheckBox *checkBox_parch;
    QCheckBox *checkBox_sarch;
    QCheckBox *checkBox_pstream;
    QCheckBox *checkBox_note;
    QCheckBox *checkBox_btype;

    void setupUi(QDialog *CommanderSettings)
    {
        if (CommanderSettings->objectName().isEmpty())
            CommanderSettings->setObjectName(QString::fromUtf8("CommanderSettings"));
        CommanderSettings->resize(658, 369);
        gridLayout = new QGridLayout(CommanderSettings);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        tabWidget = new QTabWidget(CommanderSettings);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setDocumentMode(true);
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        gridLayout_4 = new QGridLayout(tab);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        fontComboBox = new QFontComboBox(tab);
        fontComboBox->setObjectName(QString::fromUtf8("fontComboBox"));
        fontComboBox->setSizePolicy(QSizePolicy::Minimum, QSizePolicy::Fixed);
        {
            QFont font;
            font.setFamily(QString::fromUtf8("DejaVu Sans Mono"));
            font.setPointSize(10);
            fontComboBox->setCurrentFont(font);
        }
        gridLayout_2->addWidget(fontComboBox, 1, 1);
        spinBox = new QSpinBox(tab);
        spinBox->setObjectName(QString::fromUtf8("spinBox"));
        spinBox->setMaximum(72);
        spinBox->setSingleStep(4);
        spinBox->setValue(10);
        gridLayout_2->addWidget(spinBox, 0, 1);
        label = new QLabel(tab);
        label->setObjectName(QString::fromUtf8("label"));
        gridLayout_2->addWidget(label, 0, 0);
        label_2 = new QLabel(tab);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        gridLayout_2->addWidget(label_2, 1, 0);
        gridLayout_4->addLayout(gridLayout_2, 0, 0, 1, 2);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        pushButton_save = new QPushButton(tab);
        pushButton_save->setObjectName(QString::fromUtf8("pushButton_save"));
        pushButton_save->setSizePolicy(QSizePolicy::Maximum, QSizePolicy::Maximum);
        horizontalLayout->addWidget(pushButton_save);
        pushButton_reset = new QPushButton(tab);
        pushButton_reset->setObjectName(QString::fromUtf8("pushButton_reset"));
        pushButton_reset->setSizePolicy(QSizePolicy::Minimum, QSizePolicy::Fixed);
        horizontalLayout->addWidget(pushButton_reset);
        pushButton_browse = new QPushButton(tab);
        pushButton_browse->setObjectName(QString::fromUtf8("pushButton_browse"));
        horizontalLayout->addWidget(pushButton_browse);
        pushButton_refresh = new QPushButton(tab);
        pushButton_refresh->setObjectName(QString::fromUtf8("pushButton_refresh"));
        pushButton_refresh->setSizePolicy(QSizePolicy::Maximum, QSizePolicy::Fixed);
        pushButton_refresh->setIcon(QIcon(QString::fromUtf8(":/icons/refresh.png")));
        horizontalLayout->addWidget(pushButton_refresh);
        gridLayout_4->addLayout(horizontalLayout, 2, 0, 1, 2);
        spacerItem_14 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);
        gridLayout_4->addItem(spacerItem_14, 1, 0, 1, 2);
        tabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        gridLayout_5 = new QGridLayout(tab_2);
        gridLayout_5->setObjectName(QString::fromUtf8("gridLayout_5"));
        checkBox_lhost = new QCheckBox(tab_2);
        checkBox_lhost->setObjectName(QString::fromUtf8("checkBox_lhost"));
        {
            QFont font2;
            font2.setPointSize(9);
            checkBox_lhost->setFont(font2);
        }
        gridLayout_5->addWidget(checkBox_lhost, 1, 0);
        pushButton_column_save = new QPushButton(tab_2);
        pushButton_column_save->setObjectName(QString::fromUtf8("pushButton_column_save"));
        gridLayout_5->addWidget(pushButton_column_save, 9, 0, 1, 2, Qt::AlignHCenter);
        checkBox_process = new QCheckBox(tab_2);
        checkBox_process->setObjectName(QString::fromUtf8("checkBox_process"));
        {
            QFont font3;
            font3.setPointSize(9);
            checkBox_process->setFont(font3);
        }
        gridLayout_5->addWidget(checkBox_process, 4, 0);
        checkBox_uid = new QCheckBox(tab_2);
        checkBox_uid->setObjectName(QString::fromUtf8("checkBox_uid"));
        {
            QFont font4;
            font4.setPointSize(9);
            checkBox_uid->setFont(font4);
        }
        gridLayout_5->addWidget(checkBox_uid, 7, 0);
        checkBox_bid = new QCheckBox(tab_2);
        checkBox_bid->setObjectName(QString::fromUtf8("checkBox_bid"));
        {
            QFont font5;
            font5.setPointSize(9);
            checkBox_bid->setFont(font5);
        }
        gridLayout_5->addWidget(checkBox_bid, 5, 0);
        checkBox_bhost = new QCheckBox(tab_2);
        checkBox_bhost->setObjectName(QString::fromUtf8("checkBox_bhost"));
        {
            QFont font6;
            font6.setPointSize(9);
            checkBox_bhost->setFont(font6);
        }
        gridLayout_5->addWidget(checkBox_bhost, 6, 0);
        checkBox_iip = new QCheckBox(tab_2);
        checkBox_iip->setObjectName(QString::fromUtf8("checkBox_iip"));
        {
            QFont font7;
            font7.setPointSize(9);
            checkBox_iip->setFont(font7);
        }
        gridLayout_5->addWidget(checkBox_iip, 3, 0);
        checkBox_eip = new QCheckBox(tab_2);
        checkBox_eip->setObjectName(QString::fromUtf8("checkBox_eip"));
        {
            QFont font8;
            font8.setPointSize(9);
            checkBox_eip->setFont(font8);
        }
        gridLayout_5->addWidget(checkBox_eip, 2, 0);
        checkBox_lid = new QCheckBox(tab_2);
        checkBox_lid->setObjectName(QString::fromUtf8("checkBox_lid"));
        {
            QFont font9;
            font9.setPointSize(9);
            checkBox_lid->setFont(font9);
        }
        gridLayout_5->addWidget(checkBox_lid, 0, 0);
        checkBox_lseenT = new QCheckBox(tab_2);
        checkBox_lseenT->setObjectName(QString::fromUtf8("checkBox_lseenT"));
        {
            QFont font10;
            font10.setPointSize(9);
            checkBox_lseenT->setFont(font10);
        }
        gridLayout_5->addWidget(checkBox_lseenT, 8, 0);
        checkBox_lseenS = new QCheckBox(tab_2);
        checkBox_lseenS->setObjectName(QString::fromUtf8("checkBox_lseenS"));
        {
            QFont font11;
            font11.setPointSize(9);
            checkBox_lseenS->setFont(font11);
        }
        gridLayout_5->addWidget(checkBox_lseenS, 0, 1);
        checkBox_pid = new QCheckBox(tab_2);
        checkBox_pid->setObjectName(QString::fromUtf8("checkBox_pid"));
        {
            QFont font12;
            font12.setPointSize(9);
            checkBox_pid->setFont(font12);
        }
        gridLayout_5->addWidget(checkBox_pid, 1, 1);
        checkBox_tid = new QCheckBox(tab_2);
        checkBox_tid->setObjectName(QString::fromUtf8("checkBox_tid"));
        {
            QFont font13;
            font13.setPointSize(9);
            checkBox_tid->setFont(font13);
        }
        gridLayout_5->addWidget(checkBox_tid, 2, 1);
        checkBox_parch = new QCheckBox(tab_2);
        checkBox_parch->setObjectName(QString::fromUtf8("checkBox_parch"));
        {
            QFont font14;
            font14.setPointSize(9);
            checkBox_parch->setFont(font14);
        }
        gridLayout_5->addWidget(checkBox_parch, 3, 1);
        checkBox_sarch = new QCheckBox(tab_2);
        checkBox_sarch->setObjectName(QString::fromUtf8("checkBox_sarch"));
        {
            QFont font15;
            font15.setPointSize(9);
            checkBox_sarch->setFont(font15);
        }
        gridLayout_5->addWidget(checkBox_sarch, 4, 1);
        checkBox_pstream = new QCheckBox(tab_2);
        checkBox_pstream->setObjectName(QString::fromUtf8("checkBox_pstream"));
        {
            QFont font16;
            font16.setPointSize(9);
            checkBox_pstream->setFont(font16);
        }
        gridLayout_5->addWidget(checkBox_pstream, 5, 1);
        checkBox_note = new QCheckBox(tab_2);
        checkBox_note->setObjectName(QString::fromUtf8("checkBox_note"));
        {
            QFont font17;
            font17.setPointSize(9);
            checkBox_note->setFont(font17);
        }
        gridLayout_5->addWidget(checkBox_note, 6, 1);
        checkBox_btype = new QCheckBox(tab_2);
        checkBox_btype->setObjectName(QString::fromUtf8("checkBox_btype"));
        {
            QFont font18;
            font18.setPointSize(9);
            checkBox_btype->setFont(font18);
        }
        gridLayout_5->addWidget(checkBox_btype, 7, 1);
        tabWidget->addTab(tab_2, QString());
        gridLayout->addWidget(tabWidget, 0, 0);
        tabWidget->setCurrentIndex(1);
        QMetaObject::connectSlotsByName(CommanderSettings);
        retranslateUi(CommanderSettings);
    }

    void retranslateUi(QDialog *CommanderSettings)
    {
        CommanderSettings->setWindowTitle(QCoreApplication::translate("CommanderSettings", "Settings"));
        label->setText(QCoreApplication::translate("CommanderSettings", "Default theme font size"));
        label_2->setText(QCoreApplication::translate("CommanderSettings", "Font family"));
        pushButton_save->setText(QCoreApplication::translate("CommanderSettings", "Set"));
        pushButton_reset->setToolTip(QCoreApplication::translate("CommanderSettings", "<html><head/><body><p>Reset default theme</p></body></html>"));
        pushButton_reset->setText(QCoreApplication::translate("CommanderSettings", "Reset Default"));
        pushButton_browse->setToolTip(QCoreApplication::translate("CommanderSettings", "<html><head/><body><p>Select QSS stylesheet file to change theme dynamically</p></body></html>"));
        pushButton_browse->setText(QCoreApplication::translate("CommanderSettings", "Select QSS File..."));
        pushButton_refresh->setToolTip(QCoreApplication::translate("CommanderSettings", "<html><head/><body><p>Refresh Loaded Theme</p></body></html>"));
        pushButton_refresh->setText(QString());
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("CommanderSettings", "Theme"));
        checkBox_lhost->setText(QCoreApplication::translate("CommanderSettings", "Listener Host"));
        pushButton_column_save->setText(QCoreApplication::translate("CommanderSettings", "Save"));
        checkBox_process->setText(QCoreApplication::translate("CommanderSettings", "Badger Process"));
        checkBox_uid->setText(QCoreApplication::translate("CommanderSettings", "UID"));
        checkBox_bid->setText(QCoreApplication::translate("CommanderSettings", "Badger ID"));
        checkBox_bhost->setText(QCoreApplication::translate("CommanderSettings", "Badger Host"));
        checkBox_iip->setText(QCoreApplication::translate("CommanderSettings", "Internal IP"));
        checkBox_eip->setText(QCoreApplication::translate("CommanderSettings", "External IP"));
        checkBox_lid->setText(QCoreApplication::translate("CommanderSettings", "Listener ID"));
        checkBox_lseenT->setText(QCoreApplication::translate("CommanderSettings", "Last Seen Timestamp"));
        checkBox_lseenS->setText(QCoreApplication::translate("CommanderSettings", "Last Seen Seconds"));
        checkBox_pid->setText(QCoreApplication::translate("CommanderSettings", "PID"));
        checkBox_tid->setText(QCoreApplication::translate("CommanderSettings", "TID"));
        checkBox_parch->setText(QCoreApplication::translate("CommanderSettings", "Payload Arch"));
        checkBox_sarch->setText(QCoreApplication::translate("CommanderSettings", "System Arch/OS"));
        checkBox_pstream->setText(QCoreApplication::translate("CommanderSettings", "Pivot Stream"));
        checkBox_note->setText(QCoreApplication::translate("CommanderSettings", "Note"));
        checkBox_btype->setText(QCoreApplication::translate("CommanderSettings", "Badger Type"));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("CommanderSettings", "Badger Table"));
    }
};
} // namespace Ui
