// Reconstructed from Ui_BadgerDataExporter::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGridLayout>

namespace Ui {
class BadgerDataExporter {
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QCheckBox *checkBox_pid;
    QCheckBox *checkBox_uid;
    QCheckBox *checkBox_host;
    QCheckBox *checkBox_pname;
    QCheckBox *checkBox_eip;
    QCheckBox *checkBox_id;
    QCheckBox *checkBox_listener_host;
    QCheckBox *checkBox_osbuild;
    QCheckBox *checkBox_lseen;
    QCheckBox *checkBox_pvt;
    QCheckBox *checkBox_c2id;
    QCheckBox *checkBox_parch;
    QDialogButtonBox *buttonBox;
    QLabel *label;

    void setupUi(QDialog *BadgerDataExporter)
    {
        if (BadgerDataExporter->objectName().isEmpty())
            BadgerDataExporter->setObjectName(QString::fromUtf8("BadgerDataExporter"));
        BadgerDataExporter->resize(428, 453);
        BadgerDataExporter->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(BadgerDataExporter);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox = new QGroupBox(BadgerDataExporter);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        checkBox_pid = new QCheckBox(groupBox);
        checkBox_pid->setObjectName(QString::fromUtf8("checkBox_pid"));
        gridLayout_2->addWidget(checkBox_pid, 7, 0);
        checkBox_uid = new QCheckBox(groupBox);
        checkBox_uid->setObjectName(QString::fromUtf8("checkBox_uid"));
        gridLayout_2->addWidget(checkBox_uid, 5, 0);
        checkBox_host = new QCheckBox(groupBox);
        checkBox_host->setObjectName(QString::fromUtf8("checkBox_host"));
        gridLayout_2->addWidget(checkBox_host, 4, 0);
        checkBox_pname = new QCheckBox(groupBox);
        checkBox_pname->setObjectName(QString::fromUtf8("checkBox_pname"));
        gridLayout_2->addWidget(checkBox_pname, 8, 0);
        checkBox_eip = new QCheckBox(groupBox);
        checkBox_eip->setObjectName(QString::fromUtf8("checkBox_eip"));
        gridLayout_2->addWidget(checkBox_eip, 2, 0);
        checkBox_id = new QCheckBox(groupBox);
        checkBox_id->setObjectName(QString::fromUtf8("checkBox_id"));
        gridLayout_2->addWidget(checkBox_id, 3, 0);
        checkBox_listener_host = new QCheckBox(groupBox);
        checkBox_listener_host->setObjectName(QString::fromUtf8("checkBox_listener_host"));
        gridLayout_2->addWidget(checkBox_listener_host, 1, 0);
        checkBox_osbuild = new QCheckBox(groupBox);
        checkBox_osbuild->setObjectName(QString::fromUtf8("checkBox_osbuild"));
        gridLayout_2->addWidget(checkBox_osbuild, 9, 0);
        checkBox_lseen = new QCheckBox(groupBox);
        checkBox_lseen->setObjectName(QString::fromUtf8("checkBox_lseen"));
        gridLayout_2->addWidget(checkBox_lseen, 6, 0);
        checkBox_pvt = new QCheckBox(groupBox);
        checkBox_pvt->setObjectName(QString::fromUtf8("checkBox_pvt"));
        gridLayout_2->addWidget(checkBox_pvt, 11, 0);
        checkBox_c2id = new QCheckBox(groupBox);
        checkBox_c2id->setObjectName(QString::fromUtf8("checkBox_c2id"));
        gridLayout_2->addWidget(checkBox_c2id, 0, 0);
        checkBox_parch = new QCheckBox(groupBox);
        checkBox_parch->setObjectName(QString::fromUtf8("checkBox_parch"));
        gridLayout_2->addWidget(checkBox_parch, 10, 0);
        gridLayout->addWidget(groupBox, 1, 0);
        buttonBox = new QDialogButtonBox(BadgerDataExporter);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        {
            QFont font;
            font.setPointSize(9);
            buttonBox->setFont(font);
        }
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 2, 0, Qt::AlignHCenter);
        label = new QLabel(BadgerDataExporter);
        label->setObjectName(QString::fromUtf8("label"));
        gridLayout->addWidget(label, 0, 0);
        QWidget::setTabOrder(checkBox_c2id, checkBox_listener_host);
        QWidget::setTabOrder(checkBox_listener_host, checkBox_eip);
        QWidget::setTabOrder(checkBox_eip, checkBox_id);
        QWidget::setTabOrder(checkBox_id, checkBox_host);
        QWidget::setTabOrder(checkBox_host, checkBox_uid);
        QWidget::setTabOrder(checkBox_uid, checkBox_lseen);
        QWidget::setTabOrder(checkBox_lseen, checkBox_pid);
        QWidget::setTabOrder(checkBox_pid, checkBox_pname);
        QWidget::setTabOrder(checkBox_pname, checkBox_osbuild);
        QWidget::setTabOrder(checkBox_osbuild, checkBox_parch);
        QWidget::setTabOrder(checkBox_parch, checkBox_pvt);
        QObject::connect(buttonBox, SIGNAL(accepted()), BadgerDataExporter, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), BadgerDataExporter, SLOT(reject()));
        QMetaObject::connectSlotsByName(BadgerDataExporter);
        retranslateUi(BadgerDataExporter);
    }

    void retranslateUi(QDialog *BadgerDataExporter)
    {
        BadgerDataExporter->setWindowTitle(QCoreApplication::translate("BadgerDataExporter", "Badger Data Exporter"));
        groupBox->setTitle(QString());
        checkBox_pid->setText(QCoreApplication::translate("BadgerDataExporter", "PID"));
        checkBox_uid->setText(QCoreApplication::translate("BadgerDataExporter", "UID"));
        checkBox_host->setText(QCoreApplication::translate("BadgerDataExporter", "Host"));
        checkBox_pname->setText(QCoreApplication::translate("BadgerDataExporter", "Process"));
        checkBox_eip->setText(QCoreApplication::translate("BadgerDataExporter", "External IP"));
        checkBox_id->setText(QCoreApplication::translate("BadgerDataExporter", "ID"));
        checkBox_listener_host->setText(QCoreApplication::translate("BadgerDataExporter", "Listener Host"));
        checkBox_osbuild->setText(QCoreApplication::translate("BadgerDataExporter", "Arch/ OS (Build)"));
        checkBox_lseen->setText(QCoreApplication::translate("BadgerDataExporter", "Last Seen"));
        checkBox_pvt->setText(QCoreApplication::translate("BadgerDataExporter", "Pivot Stream"));
        checkBox_c2id->setText(QCoreApplication::translate("BadgerDataExporter", "Listener ID"));
        checkBox_parch->setText(QCoreApplication::translate("BadgerDataExporter", "Payload Arch"));
        label->setText(QCoreApplication::translate("BadgerDataExporter", "Select the columns to export to a CSV file"));
    }
};
} // namespace Ui
