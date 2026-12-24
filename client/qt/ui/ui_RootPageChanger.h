// Reconstructed from Ui_RootPageChanger::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QGridLayout>

namespace Ui {
class RootPageChanger {
public:
    QGridLayout *gridLayout;
    QTextEdit *textEdit_rootpage;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *RootPageChanger)
    {
        if (RootPageChanger->objectName().isEmpty())
            RootPageChanger->setObjectName(QString::fromUtf8("RootPageChanger"));
        RootPageChanger->resize(600, 600);
        {
            QFont font;
            font.setPointSize(9);
            RootPageChanger->setFont(font);
        }
        RootPageChanger->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(RootPageChanger);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        textEdit_rootpage = new QTextEdit(RootPageChanger);
        textEdit_rootpage->setObjectName(QString::fromUtf8("textEdit_rootpage"));
        {
            QFont font2;
            font2.setPointSize(9);
            textEdit_rootpage->setFont(font2);
        }
        gridLayout->addWidget(textEdit_rootpage, 0, 0);
        buttonBox = new QDialogButtonBox(RootPageChanger);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        {
            QFont font3;
            font3.setPointSize(9);
            buttonBox->setFont(font3);
        }
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 1, 0, Qt::AlignHCenter);
        QObject::connect(buttonBox, SIGNAL(accepted()), RootPageChanger, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), RootPageChanger, SLOT(reject()));
        QMetaObject::connectSlotsByName(RootPageChanger);
        retranslateUi(RootPageChanger);
    }

    void retranslateUi(QDialog *RootPageChanger)
    {
        RootPageChanger->setWindowTitle(QCoreApplication::translate("RootPageChanger", "Root Page"));
        textEdit_rootpage->setPlaceholderText(QCoreApplication::translate("RootPageChanger", "Enter Html Code Here"));
    }
};
} // namespace Ui
