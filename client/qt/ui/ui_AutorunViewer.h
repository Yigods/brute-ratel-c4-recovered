// Reconstructed from Ui_AutorunViewer::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QSpacerItem>

namespace Ui {
class AutorunViewer {
public:
    QGridLayout *gridLayout;
    QSpacerItem *spacerItem_1;
    QPushButton *pushButton_add;
    QTreeWidget *treeWidget_autorunconfig;
    QPushButton *pushButton_remove;

    void setupUi(QDialog *AutorunViewer)
    {
        if (AutorunViewer->objectName().isEmpty())
            AutorunViewer->setObjectName(QString::fromUtf8("AutorunViewer"));
        AutorunViewer->resize(461, 347);
        AutorunViewer->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(AutorunViewer);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        spacerItem_1 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);
        gridLayout->addItem(spacerItem_1, 3, 0);
        pushButton_add = new QPushButton(AutorunViewer);
        pushButton_add->setObjectName(QString::fromUtf8("pushButton_add"));
        pushButton_add->setMaximumSize(35, 16777215);
        pushButton_add->setIcon(QIcon(QString::fromUtf8(":/icons/plus.png")));
        pushButton_add->setIconSize(QSize(14, 16));
        gridLayout->addWidget(pushButton_add, 1, 0);
        treeWidget_autorunconfig = new QTreeWidget(AutorunViewer);
        treeWidget_autorunconfig->setObjectName(QString::fromUtf8("treeWidget_autorunconfig"));
        treeWidget_autorunconfig->setFocusPolicy(Qt::TabFocus);
        treeWidget_autorunconfig->setColumnCount(0);
        gridLayout->addWidget(treeWidget_autorunconfig, 0, 1, 4, 2);
        pushButton_remove = new QPushButton(AutorunViewer);
        pushButton_remove->setObjectName(QString::fromUtf8("pushButton_remove"));
        pushButton_remove->setMinimumSize(0, 0);
        pushButton_remove->setMaximumSize(35, 16777215);
        pushButton_remove->setIcon(QIcon(QString::fromUtf8(":/icons/trash.png")));
        gridLayout->addWidget(pushButton_remove, 2, 0);
        QWidget::setTabOrder(pushButton_add, pushButton_remove);
        QWidget::setTabOrder(pushButton_remove, treeWidget_autorunconfig);
        QMetaObject::connectSlotsByName(AutorunViewer);
        retranslateUi(AutorunViewer);
    }

    void retranslateUi(QDialog *AutorunViewer)
    {
        AutorunViewer->setWindowTitle(QCoreApplication::translate("AutorunViewer", "Autoruns"));
        pushButton_add->setToolTip(QCoreApplication::translate("AutorunViewer", "<html><head/><body><p>Add autorun command</p></body></html>"));
        pushButton_add->setText(QString());
        pushButton_remove->setText(QString());
    }
};
} // namespace Ui
