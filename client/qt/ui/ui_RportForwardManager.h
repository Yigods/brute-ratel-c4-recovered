// Reconstructed from Ui_RportForwardManager::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QGridLayout>

namespace Ui {
class RportForwardManager {
public:
    QGridLayout *gridLayout;
    QTableWidget *tableWidget;

    void setupUi(QDialog *RportForwardManager)
    {
        if (RportForwardManager->objectName().isEmpty())
            RportForwardManager->setObjectName(QString::fromUtf8("RportForwardManager"));
        RportForwardManager->resize(590, 314);
        RportForwardManager->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(RportForwardManager);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        tableWidget = new QTableWidget(RportForwardManager);
        tableWidget->setObjectName(QString::fromUtf8("tableWidget"));
        tableWidget->setHorizontalHeaderItem(0, new QTableWidgetItem());
        tableWidget->setHorizontalHeaderItem(1, new QTableWidgetItem());
        tableWidget->setHorizontalHeaderItem(2, new QTableWidgetItem());
        tableWidget->setFrameShape(QFrame::NoFrame);
        tableWidget->setSelectionBehavior(QAbstractItemView::SelectRows);
        gridLayout->addWidget(tableWidget, 0, 0);
        QMetaObject::connectSlotsByName(RportForwardManager);
        retranslateUi(RportForwardManager);
    }

    void retranslateUi(QDialog *RportForwardManager)
    {
        RportForwardManager->setWindowTitle(QCoreApplication::translate("RportForwardManager", "Reverse Port Forward List"));
        tableWidget->horizontalHeaderItem(0)->setText(QCoreApplication::translate("RportForwardManager", "Badger"));
        tableWidget->horizontalHeaderItem(1)->setText(QCoreApplication::translate("RportForwardManager", "Bind Host"));
        tableWidget->horizontalHeaderItem(2)->setText(QCoreApplication::translate("RportForwardManager", "Forward Host"));
    }
};
} // namespace Ui
