// Reconstructed from Ui_ProcessManager::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>

namespace Ui {
class ProcessManager {
public:
    QGridLayout *gridLayout;
    QPushButton *pushButton_close;
    QLabel *label_2;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButton_refresh;
    QPushButton *pushButton_kill;
    QPushButton *pushButton_spoof;
    QPushButton *pushButton_steal;
    QLineEdit *lineEdit;
    QTableWidget *tableWidget_pstree;
    QLabel *label;
    QLabel *label_updated;

    void setupUi(QWidget *ProcessManager)
    {
        if (ProcessManager->objectName().isEmpty())
            ProcessManager->setObjectName(QString::fromUtf8("ProcessManager"));
        ProcessManager->resize(758, 525);
        ProcessManager->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(ProcessManager);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        pushButton_close = new QPushButton(ProcessManager);
        pushButton_close->setObjectName(QString::fromUtf8("pushButton_close"));
        pushButton_close->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        pushButton_close->setMaximumSize(70, 16777215);
        pushButton_close->setIcon(QIcon(QString::fromUtf8(":/icons/close.png")));
        pushButton_close->setFlat(false);
        gridLayout->addWidget(pushButton_close, 2, 5);
        label_2 = new QLabel(ProcessManager);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        gridLayout->addWidget(label_2, 2, 4);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        pushButton_refresh = new QPushButton(ProcessManager);
        pushButton_refresh->setObjectName(QString::fromUtf8("pushButton_refresh"));
        pushButton_refresh->setFlat(false);
        horizontalLayout->addWidget(pushButton_refresh);
        pushButton_kill = new QPushButton(ProcessManager);
        pushButton_kill->setObjectName(QString::fromUtf8("pushButton_kill"));
        pushButton_kill->setFlat(false);
        horizontalLayout->addWidget(pushButton_kill);
        pushButton_spoof = new QPushButton(ProcessManager);
        pushButton_spoof->setObjectName(QString::fromUtf8("pushButton_spoof"));
        pushButton_spoof->setFlat(false);
        horizontalLayout->addWidget(pushButton_spoof);
        pushButton_steal = new QPushButton(ProcessManager);
        pushButton_steal->setObjectName(QString::fromUtf8("pushButton_steal"));
        pushButton_steal->setFlat(false);
        horizontalLayout->addWidget(pushButton_steal);
        lineEdit = new QLineEdit(ProcessManager);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        horizontalLayout->addWidget(lineEdit);
        gridLayout->addLayout(horizontalLayout, 2, 0);
        tableWidget_pstree = new QTableWidget(ProcessManager);
        tableWidget_pstree->setObjectName(QString::fromUtf8("tableWidget_pstree"));
        {
            QTableWidgetItem *item = new QTableWidgetItem();
            QFont font;
            font.setPointSize(9);
            item->setFont(font);
            tableWidget_pstree->setHorizontalHeaderItem(0, item);
        }
        {
            QTableWidgetItem *item2 = new QTableWidgetItem();
            QFont font2;
            font2.setPointSize(9);
            item2->setFont(font2);
            tableWidget_pstree->setHorizontalHeaderItem(1, item2);
        }
        {
            QTableWidgetItem *item3 = new QTableWidgetItem();
            QFont font3;
            font3.setPointSize(9);
            item3->setFont(font3);
            tableWidget_pstree->setHorizontalHeaderItem(2, item3);
        }
        {
            QTableWidgetItem *item4 = new QTableWidgetItem();
            QFont font4;
            font4.setPointSize(9);
            item4->setFont(font4);
            tableWidget_pstree->setHorizontalHeaderItem(3, item4);
        }
        {
            QTableWidgetItem *item5 = new QTableWidgetItem();
            QFont font5;
            font5.setPointSize(9);
            item5->setFont(font5);
            tableWidget_pstree->setHorizontalHeaderItem(4, item5);
        }
        {
            QTableWidgetItem *item6 = new QTableWidgetItem();
            QFont font6;
            font6.setPointSize(9);
            item6->setFont(font6);
            tableWidget_pstree->setHorizontalHeaderItem(5, item6);
        }
        tableWidget_pstree->setFrameShape(QFrame::NoFrame);
        tableWidget_pstree->setSelectionMode(QAbstractItemView::SingleSelection);
        tableWidget_pstree->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableWidget_pstree->setShowGrid(false);
        tableWidget_pstree->setSortingEnabled(false);
        gridLayout->addWidget(tableWidget_pstree, 4, 0, 1, 6);
        label = new QLabel(ProcessManager);
        label->setObjectName(QString::fromUtf8("label"));
        gridLayout->addWidget(label, 2, 2);
        label_updated = new QLabel(ProcessManager);
        label_updated->setObjectName(QString::fromUtf8("label_updated"));
        gridLayout->addWidget(label_updated, 2, 3);
        QMetaObject::connectSlotsByName(ProcessManager);
        retranslateUi(ProcessManager);
    }

    void retranslateUi(QWidget *ProcessManager)
    {
        ProcessManager->setWindowTitle(QCoreApplication::translate("ProcessManager", "Form"));
        pushButton_close->setToolTip(QCoreApplication::translate("ProcessManager", "<html><head/><body><p>Close</p></body></html>"));
        pushButton_close->setText(QString());
        label_2->setText(QCoreApplication::translate("ProcessManager", "s"));
        pushButton_refresh->setToolTip(QCoreApplication::translate("ProcessManager", "<html><head/><body><p>Refresh process list</p></body></html>"));
        pushButton_refresh->setText(QCoreApplication::translate("ProcessManager", "Refresh"));
        pushButton_kill->setToolTip(QCoreApplication::translate("ProcessManager", "<html><head/><body><p>Kill selected process</p></body></html>"));
        pushButton_kill->setText(QCoreApplication::translate("ProcessManager", "Kill"));
        pushButton_spoof->setToolTip(QCoreApplication::translate("ProcessManager", "Set selected process as parent"));
        pushButton_spoof->setText(QCoreApplication::translate("ProcessManager", "Set Parent"));
        pushButton_steal->setToolTip(QCoreApplication::translate("ProcessManager", "Steal process token"));
        pushButton_steal->setText(QCoreApplication::translate("ProcessManager", "Grab Token"));
        lineEdit->setPlaceholderText(QCoreApplication::translate("ProcessManager", "Search with process name or PID"));
        tableWidget_pstree->horizontalHeaderItem(0)->setText(QCoreApplication::translate("ProcessManager", "Parent Process ID"));
        tableWidget_pstree->horizontalHeaderItem(1)->setText(QCoreApplication::translate("ProcessManager", "Process ID"));
        tableWidget_pstree->horizontalHeaderItem(2)->setText(QCoreApplication::translate("ProcessManager", "Process Arch"));
        tableWidget_pstree->horizontalHeaderItem(3)->setText(QCoreApplication::translate("ProcessManager", "Thread Count"));
        tableWidget_pstree->horizontalHeaderItem(4)->setText(QCoreApplication::translate("ProcessManager", "User"));
        tableWidget_pstree->horizontalHeaderItem(5)->setText(QCoreApplication::translate("ProcessManager", "Process"));
        label->setText(QCoreApplication::translate("ProcessManager", "Last updated: "));
        label_updated->setText(QCoreApplication::translate("ProcessManager", "0"));
    }
};
} // namespace Ui
