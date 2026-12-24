// Reconstructed from Ui_LoadClickScript::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QPushButton>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QGridLayout>

namespace Ui {
class LoadClickScript {
public:
    QGridLayout *gridLayout;
    QSplitter *splitter;
    QTableWidget *tableWidget_script;
    QTableWidget *tableWidget_cmd;
    QPushButton *pushButton_run;
    QComboBox *comboBox_badgerId;

    void setupUi(QWidget *LoadClickScript)
    {
        if (LoadClickScript->objectName().isEmpty())
            LoadClickScript->setObjectName(QString::fromUtf8("LoadClickScript"));
        LoadClickScript->resize(803, 233);
        gridLayout = new QGridLayout(LoadClickScript);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        splitter = new QSplitter(LoadClickScript);
        splitter->setObjectName(QString::fromUtf8("splitter"));
        splitter->setOrientation(Qt::Horizontal);
        tableWidget_script = new QTableWidget(splitter);
        tableWidget_script->setObjectName(QString::fromUtf8("tableWidget_script"));
        tableWidget_script->setHorizontalHeaderItem(0, new QTableWidgetItem());
        tableWidget_script->setMaximumSize(16777215, 16777215);
        splitter->addWidget(tableWidget_script);
        tableWidget_cmd = new QTableWidget(splitter);
        tableWidget_cmd->setObjectName(QString::fromUtf8("tableWidget_cmd"));
        tableWidget_cmd->setHorizontalHeaderItem(0, new QTableWidgetItem());
        tableWidget_cmd->setMaximumSize(16777215, 16777215);
        splitter->addWidget(tableWidget_cmd);
        gridLayout->addWidget(splitter, 2, 0, 1, 4);
        pushButton_run = new QPushButton(LoadClickScript);
        pushButton_run->setObjectName(QString::fromUtf8("pushButton_run"));
        pushButton_run->setMaximumSize(50, 16777215);
        pushButton_run->setIcon(QIcon(QString::fromUtf8(":/icons/run.png")));
        pushButton_run->setFlat(false);
        gridLayout->addWidget(pushButton_run, 0, 3);
        comboBox_badgerId = new QComboBox(LoadClickScript);
        comboBox_badgerId->setObjectName(QString::fromUtf8("comboBox_badgerId"));
        gridLayout->addWidget(comboBox_badgerId, 0, 0, 1, 3);
        QWidget::setTabOrder(comboBox_badgerId, pushButton_run);
        QWidget::setTabOrder(pushButton_run, tableWidget_script);
        QWidget::setTabOrder(tableWidget_script, tableWidget_cmd);
        QMetaObject::connectSlotsByName(LoadClickScript);
        retranslateUi(LoadClickScript);
    }

    void retranslateUi(QWidget *LoadClickScript)
    {
        LoadClickScript->setWindowTitle(QCoreApplication::translate("LoadClickScript", "Form"));
        tableWidget_script->horizontalHeaderItem(0)->setText(QCoreApplication::translate("LoadClickScript", "Click Script"));
        tableWidget_cmd->horizontalHeaderItem(0)->setText(QCoreApplication::translate("LoadClickScript", "Commands"));
        pushButton_run->setToolTip(QCoreApplication::translate("LoadClickScript", "<html><head/><body><p>Run selected clickscript</p></body></html>"));
        pushButton_run->setText(QString());
    }
};
} // namespace Ui
