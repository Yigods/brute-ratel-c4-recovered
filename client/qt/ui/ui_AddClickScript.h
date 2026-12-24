// Reconstructed from Ui_AddClickScript::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QSpacerItem>

namespace Ui {
class AddClickScript {
public:
    QGridLayout *gridLayout_2;
    QGroupBox *groupBox;
    QGridLayout *gridLayout;
    QPushButton *pushButton_add_script;
    QSplitter *splitter;
    QTableWidget *tableWidget_script;
    QTableWidget *tableWidget_cmd;
    QPushButton *pushButton_add_cmd;
    QPushButton *pushButton_remove;
    QSpacerItem *spacerItem_9;
    QPushButton *pushButton_save;

    void setupUi(QDialog *AddClickScript)
    {
        if (AddClickScript->objectName().isEmpty())
            AddClickScript->setObjectName(QString::fromUtf8("AddClickScript"));
        AddClickScript->resize(741, 366);
        gridLayout_2 = new QGridLayout(AddClickScript);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        groupBox = new QGroupBox(AddClickScript);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setFlat(true);
        gridLayout = new QGridLayout(groupBox);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        pushButton_add_script = new QPushButton(groupBox);
        pushButton_add_script->setObjectName(QString::fromUtf8("pushButton_add_script"));
        pushButton_add_script->setMaximumSize(40, 16777215);
        pushButton_add_script->setIcon(QIcon(QString::fromUtf8(":/icons/plus.png")));
        pushButton_add_script->setIconSize(QSize(14, 16));
        pushButton_add_script->setFlat(false);
        gridLayout->addWidget(pushButton_add_script, 0, 0);
        splitter = new QSplitter(groupBox);
        splitter->setObjectName(QString::fromUtf8("splitter"));
        splitter->setOrientation(Qt::Horizontal);
        tableWidget_script = new QTableWidget(splitter);
        tableWidget_script->setObjectName(QString::fromUtf8("tableWidget_script"));
        tableWidget_script->setHorizontalHeaderItem(0, new QTableWidgetItem());
        tableWidget_script->setFrameShape(QFrame::NoFrame);
        splitter->addWidget(tableWidget_script);
        tableWidget_cmd = new QTableWidget(splitter);
        tableWidget_cmd->setObjectName(QString::fromUtf8("tableWidget_cmd"));
        tableWidget_cmd->setHorizontalHeaderItem(0, new QTableWidgetItem());
        tableWidget_cmd->setFrameShape(QFrame::NoFrame);
        splitter->addWidget(tableWidget_cmd);
        gridLayout->addWidget(splitter, 0, 1, 4, 1);
        pushButton_add_cmd = new QPushButton(groupBox);
        pushButton_add_cmd->setObjectName(QString::fromUtf8("pushButton_add_cmd"));
        pushButton_add_cmd->setMaximumSize(40, 16777215);
        pushButton_add_cmd->setIcon(QIcon(QString::fromUtf8(":/icons/add_command.png")));
        pushButton_add_cmd->setIconSize(QSize(14, 16));
        pushButton_add_cmd->setFlat(false);
        gridLayout->addWidget(pushButton_add_cmd, 1, 0);
        pushButton_remove = new QPushButton(groupBox);
        pushButton_remove->setObjectName(QString::fromUtf8("pushButton_remove"));
        pushButton_remove->setMinimumSize(0, 0);
        pushButton_remove->setMaximumSize(40, 16777215);
        pushButton_remove->setIcon(QIcon(QString::fromUtf8(":/icons/trash.png")));
        pushButton_remove->setFlat(false);
        gridLayout->addWidget(pushButton_remove, 2, 0);
        spacerItem_9 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);
        gridLayout->addItem(spacerItem_9, 3, 0);
        gridLayout_2->addWidget(groupBox, 0, 0, 1, 2);
        pushButton_save = new QPushButton(AddClickScript);
        pushButton_save->setObjectName(QString::fromUtf8("pushButton_save"));
        pushButton_save->setIcon(QIcon(QString::fromUtf8(":/icons/save.png")));
        gridLayout_2->addWidget(pushButton_save, 1, 0, 1, 2, Qt::AlignHCenter);
        QWidget::setTabOrder(pushButton_add_script, pushButton_add_cmd);
        QWidget::setTabOrder(pushButton_add_cmd, pushButton_remove);
        QWidget::setTabOrder(pushButton_remove, tableWidget_script);
        QWidget::setTabOrder(tableWidget_script, tableWidget_cmd);
        QWidget::setTabOrder(tableWidget_cmd, pushButton_save);
        QMetaObject::connectSlotsByName(AddClickScript);
        retranslateUi(AddClickScript);
    }

    void retranslateUi(QDialog *AddClickScript)
    {
        AddClickScript->setWindowTitle(QCoreApplication::translate("AddClickScript", "ClickScript"));
        groupBox->setTitle(QString());
        pushButton_add_script->setToolTip(QCoreApplication::translate("AddClickScript", "<html><head/><body><p>Create a new click script</p></body></html>"));
        pushButton_add_script->setText(QString());
        pushButton_add_cmd->setToolTip(QCoreApplication::translate("AddClickScript", "<html><head/><body><p>Add new commands to the script</p></body></html>"));
        pushButton_add_cmd->setText(QString());
        pushButton_remove->setToolTip(QCoreApplication::translate("AddClickScript", "<html><head/><body><p>Delete click script</p></body></html>"));
        pushButton_remove->setText(QString());
        pushButton_save->setText(QCoreApplication::translate("AddClickScript", "Save"));
    }
};
} // namespace Ui
