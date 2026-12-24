// Reconstructed from Ui_SocksManager::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QGridLayout>

namespace Ui {
class SocksManager {
public:
    QGridLayout *gridLayout;
    QPushButton *pushButton_stop;
    QTableWidget *tableWidget;

    void setupUi(QDialog *SocksManager)
    {
        if (SocksManager->objectName().isEmpty())
            SocksManager->setObjectName(QString::fromUtf8("SocksManager"));
        SocksManager->resize(400, 300);
        SocksManager->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(SocksManager);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        pushButton_stop = new QPushButton(SocksManager);
        pushButton_stop->setObjectName(QString::fromUtf8("pushButton_stop"));
        gridLayout->addWidget(pushButton_stop, 1, 0, Qt::AlignHCenter);
        tableWidget = new QTableWidget(SocksManager);
        tableWidget->setObjectName(QString::fromUtf8("tableWidget"));
        tableWidget->setHorizontalHeaderItem(0, new QTableWidgetItem());
        tableWidget->setHorizontalHeaderItem(1, new QTableWidgetItem());
        tableWidget->setFrameShape(QFrame::NoFrame);
        tableWidget->setSelectionMode(QAbstractItemView::SingleSelection);
        tableWidget->setSelectionBehavior(QAbstractItemView::SelectRows);
        gridLayout->addWidget(tableWidget, 0, 0);
        QMetaObject::connectSlotsByName(SocksManager);
        retranslateUi(SocksManager);
    }

    void retranslateUi(QDialog *SocksManager)
    {
        SocksManager->setWindowTitle(QCoreApplication::translate("SocksManager", "Manage Socks Servers"));
        pushButton_stop->setToolTip(QCoreApplication::translate("SocksManager", "<html><head/><body><p>Stop selected socks proxy</p></body></html>"));
        pushButton_stop->setText(QCoreApplication::translate("SocksManager", "Stop"));
        tableWidget->horizontalHeaderItem(0)->setText(QCoreApplication::translate("SocksManager", "Socks Badger"));
        tableWidget->horizontalHeaderItem(1)->setText(QCoreApplication::translate("SocksManager", "Socks Server Port"));
    }
};
} // namespace Ui
