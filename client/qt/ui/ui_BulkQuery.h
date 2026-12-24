// Reconstructed from Ui_BulkQuery::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QGridLayout>

namespace Ui {
class BulkQuery {
public:
    QGridLayout *gridLayout;
    QLineEdit *lineEdit_cmd;
    QLabel *label;

    void setupUi(QWidget *BulkQuery)
    {
        if (BulkQuery->objectName().isEmpty())
            BulkQuery->setObjectName(QString::fromUtf8("BulkQuery"));
        BulkQuery->resize(825, 46);
        BulkQuery->setSizePolicy(QSizePolicy::Preferred, QSizePolicy::Fixed);
        {
            QFont font;
            font.setPointSize(9);
            BulkQuery->setFont(font);
        }
        BulkQuery->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(BulkQuery);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        lineEdit_cmd = new QLineEdit(BulkQuery);
        lineEdit_cmd->setObjectName(QString::fromUtf8("lineEdit_cmd"));
        lineEdit_cmd->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        {
            QFont font2;
            font2.setPointSize(9);
            font2.setWeight(50);
            lineEdit_cmd->setFont(font2);
        }
        gridLayout->addWidget(lineEdit_cmd, 0, 1);
        label = new QLabel(BulkQuery);
        label->setObjectName(QString::fromUtf8("label"));
        label->setSizePolicy(QSizePolicy::Maximum, QSizePolicy::Minimum);
        {
            QFont font3;
            font3.setPointSize(9);
            font3.setWeight(75);
            label->setFont(font3);
        }
        gridLayout->addWidget(label, 0, 0);
        QMetaObject::connectSlotsByName(BulkQuery);
        retranslateUi(BulkQuery);
    }

    void retranslateUi(QWidget *BulkQuery)
    {
        BulkQuery->setWindowTitle(QCoreApplication::translate("BulkQuery", "Riot Control"));
        lineEdit_cmd->setPlaceholderText(QCoreApplication::translate("BulkQuery", "Send query to multiple badgers"));
        label->setText(QCoreApplication::translate("BulkQuery", "Command  $"));
    }
};
} // namespace Ui
