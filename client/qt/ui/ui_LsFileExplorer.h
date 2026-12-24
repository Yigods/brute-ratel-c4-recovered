// Reconstructed from Ui_LsFileExplorer::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QGridLayout>

namespace Ui {
class LsFileExplorer {
public:
    QGridLayout *gridLayout_2;
    QSplitter *splitter;
    QGroupBox *groupBox_2;
    QGridLayout *gridLayout_3;
    QLineEdit *lineEdit_searchfolder;
    QTreeWidget *treeWidget_lstree;
    QGroupBox *groupBox;
    QGridLayout *gridLayout;
    QPushButton *pushButton_close;
    QTableWidget *tableWidget_lstree;
    QLineEdit *lineEdit;
    QLineEdit *lineEdit_searchfile;

    void setupUi(QWidget *LsFileExplorer)
    {
        if (LsFileExplorer->objectName().isEmpty())
            LsFileExplorer->setObjectName(QString::fromUtf8("LsFileExplorer"));
        LsFileExplorer->resize(819, 383);
        gridLayout_2 = new QGridLayout(LsFileExplorer);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        splitter = new QSplitter(LsFileExplorer);
        splitter->setObjectName(QString::fromUtf8("splitter"));
        splitter->setOrientation(Qt::Horizontal);
        groupBox_2 = new QGroupBox(splitter);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        groupBox_2->setMaximumSize(500, 16777215);
        groupBox_2->setFlat(true);
        gridLayout_3 = new QGridLayout(groupBox_2);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        lineEdit_searchfolder = new QLineEdit(groupBox_2);
        lineEdit_searchfolder->setObjectName(QString::fromUtf8("lineEdit_searchfolder"));
        lineEdit_searchfolder->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        lineEdit_searchfolder->setMaximumSize(16777215, 16777215);
        gridLayout_3->addWidget(lineEdit_searchfolder, 0, 0);
        treeWidget_lstree = new QTreeWidget(groupBox_2);
        treeWidget_lstree->setObjectName(QString::fromUtf8("treeWidget_lstree"));
        treeWidget_lstree->setMaximumSize(16777215, 16777215);
        treeWidget_lstree->setFrameShape(QFrame::NoFrame);
        treeWidget_lstree->setFrameShadow(QFrame::Plain);
        treeWidget_lstree->setLineWidth(1);
        treeWidget_lstree->setMidLineWidth(0);
        gridLayout_3->addWidget(treeWidget_lstree, 1, 0);
        splitter->addWidget(groupBox_2);
        groupBox = new QGroupBox(splitter);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setFlat(true);
        gridLayout = new QGridLayout(groupBox);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        pushButton_close = new QPushButton(groupBox);
        pushButton_close->setObjectName(QString::fromUtf8("pushButton_close"));
        pushButton_close->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        pushButton_close->setMaximumSize(70, 16777215);
        pushButton_close->setIcon(QIcon(QString::fromUtf8(":/icons/close.png")));
        pushButton_close->setFlat(false);
        gridLayout->addWidget(pushButton_close, 0, 1);
        tableWidget_lstree = new QTableWidget(groupBox);
        tableWidget_lstree->setObjectName(QString::fromUtf8("tableWidget_lstree"));
        tableWidget_lstree->setHorizontalHeaderItem(0, new QTableWidgetItem());
        tableWidget_lstree->setHorizontalHeaderItem(1, new QTableWidgetItem());
        tableWidget_lstree->setHorizontalHeaderItem(2, new QTableWidgetItem());
        tableWidget_lstree->setFrameShape(QFrame::NoFrame);
        tableWidget_lstree->setSelectionBehavior(QAbstractItemView::SelectRows);
        gridLayout->addWidget(tableWidget_lstree, 2, 0, 1, 2);
        lineEdit = new QLineEdit(groupBox);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout->addWidget(lineEdit, 0, 0);
        lineEdit_searchfile = new QLineEdit(groupBox);
        lineEdit_searchfile->setObjectName(QString::fromUtf8("lineEdit_searchfile"));
        lineEdit_searchfile->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout->addWidget(lineEdit_searchfile, 1, 0, 1, 2);
        splitter->addWidget(groupBox);
        gridLayout_2->addWidget(splitter, 0, 0);
        QWidget::setTabOrder(lineEdit_searchfolder, lineEdit);
        QWidget::setTabOrder(lineEdit, lineEdit_searchfile);
        QWidget::setTabOrder(lineEdit_searchfile, treeWidget_lstree);
        QWidget::setTabOrder(treeWidget_lstree, tableWidget_lstree);
        QWidget::setTabOrder(tableWidget_lstree, pushButton_close);
        QMetaObject::connectSlotsByName(LsFileExplorer);
        retranslateUi(LsFileExplorer);
    }

    void retranslateUi(QWidget *LsFileExplorer)
    {
        LsFileExplorer->setWindowTitle(QCoreApplication::translate("LsFileExplorer", "Form"));
        groupBox_2->setTitle(QString());
        lineEdit_searchfolder->setPlaceholderText(QCoreApplication::translate("LsFileExplorer", "Search folder..."));
        treeWidget_lstree->headerItem()->setText(0, QCoreApplication::translate("LsFileExplorer", "Drive/Folder"));
        groupBox->setTitle(QString());
        pushButton_close->setToolTip(QCoreApplication::translate("LsFileExplorer", "<html><head/><body><p>Close file explorer</p></body></html>"));
        pushButton_close->setText(QString());
        tableWidget_lstree->horizontalHeaderItem(0)->setText(QCoreApplication::translate("LsFileExplorer", "File"));
        tableWidget_lstree->horizontalHeaderItem(1)->setText(QCoreApplication::translate("LsFileExplorer", "Date Modified"));
        tableWidget_lstree->horizontalHeaderItem(2)->setText(QCoreApplication::translate("LsFileExplorer", "Size (bytes)"));
        lineEdit->setText(QString());
        lineEdit->setPlaceholderText(QCoreApplication::translate("LsFileExplorer", "Enter Path. Eg.: C:\\"));
        lineEdit_searchfile->setText(QString());
        lineEdit_searchfile->setPlaceholderText(QCoreApplication::translate("LsFileExplorer", "Search file..."));
    }
};
} // namespace Ui
