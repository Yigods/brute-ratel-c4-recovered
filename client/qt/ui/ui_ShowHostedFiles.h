// Reconstructed from Ui_ShowHostedFiles::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QPushButton>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QGridLayout>

namespace Ui {
class ShowHostedFiles {
public:
    QGridLayout *gridLayout;
    QPushButton *pushButton_remove;
    QListWidget *listWidget_hostedfiles;

    void setupUi(QDialog *ShowHostedFiles)
    {
        if (ShowHostedFiles->objectName().isEmpty())
            ShowHostedFiles->setObjectName(QString::fromUtf8("ShowHostedFiles"));
        ShowHostedFiles->resize(400, 300);
        {
            QFont font;
            font.setPointSize(9);
            ShowHostedFiles->setFont(font);
        }
        ShowHostedFiles->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(ShowHostedFiles);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        pushButton_remove = new QPushButton(ShowHostedFiles);
        pushButton_remove->setObjectName(QString::fromUtf8("pushButton_remove"));
        {
            QFont font2;
            font2.setFamily(QString::fromUtf8("Ubuntu"));
            font2.setPointSize(9);
            pushButton_remove->setFont(font2);
        }
        gridLayout->addWidget(pushButton_remove, 1, 0);
        listWidget_hostedfiles = new QListWidget(ShowHostedFiles);
        listWidget_hostedfiles->setObjectName(QString::fromUtf8("listWidget_hostedfiles"));
        {
            QFont font3;
            font3.setFamily(QString::fromUtf8("Ubuntu"));
            font3.setPointSize(9);
            listWidget_hostedfiles->setFont(font3);
        }
        listWidget_hostedfiles->setFrameShape(QFrame::StyledPanel);
        gridLayout->addWidget(listWidget_hostedfiles, 0, 0);
        QMetaObject::connectSlotsByName(ShowHostedFiles);
        retranslateUi(ShowHostedFiles);
    }

    void retranslateUi(QDialog *ShowHostedFiles)
    {
        ShowHostedFiles->setWindowTitle(QCoreApplication::translate("ShowHostedFiles", "Hosted Files"));
        pushButton_remove->setToolTip(QCoreApplication::translate("ShowHostedFiles", "<html><head/><body><p>Remove selected hosted file</p></body></html>"));
        pushButton_remove->setText(QCoreApplication::translate("ShowHostedFiles", "Remove"));
    }
};
} // namespace Ui
