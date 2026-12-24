// Reconstructed from Ui_BruteAbout::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QLabel>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QGridLayout>

namespace Ui {
class BruteAbout {
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox_about;
    QGridLayout *gridLayout_2;
    QTextEdit *textEdit;
    QLabel *label_logo;
    QLabel *label_main;

    void setupUi(QDialog *BruteAbout)
    {
        if (BruteAbout->objectName().isEmpty())
            BruteAbout->setObjectName(QString::fromUtf8("BruteAbout"));
        BruteAbout->resize(768, 325);
        BruteAbout->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        BruteAbout->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(BruteAbout);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox_about = new QGroupBox(BruteAbout);
        groupBox_about->setObjectName(QString::fromUtf8("groupBox_about"));
        groupBox_about->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        {
            QFont font;
            groupBox_about->setFont(font);
        }
        gridLayout_2 = new QGridLayout(groupBox_about);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        textEdit = new QTextEdit(groupBox_about);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));
        textEdit->setSizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        textEdit->setReadOnly(true);
        gridLayout_2->addWidget(textEdit, 2, 1, 1, 2);
        label_logo = new QLabel(groupBox_about);
        label_logo->setObjectName(QString::fromUtf8("label_logo"));
        label_logo->setSizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        label_logo->setMaximumSize(120, 250);
        {
            QFont font2;
            label_logo->setFont(font2);
        }
        gridLayout_2->addWidget(label_logo, 2, 0);
        label_main = new QLabel(groupBox_about);
        label_main->setObjectName(QString::fromUtf8("label_main"));
        label_main->setSizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::MinimumExpanding);
        {
            QFont font3;
            font3.setPointSize(15);
            font3.setWeight(75);
            label_main->setFont(font3);
        }
        label_main->setWordWrap(true);
        gridLayout_2->addWidget(label_main, 0, 1, 1, 2);
        gridLayout->addWidget(groupBox_about, 0, 1);
        QMetaObject::connectSlotsByName(BruteAbout);
        retranslateUi(BruteAbout);
    }

    void retranslateUi(QDialog *BruteAbout)
    {
        BruteAbout->setWindowTitle(QCoreApplication::translate("BruteAbout", "About"));
        groupBox_about->setTitle(QString());
        textEdit->setHtml(QCoreApplication::translate("BruteAbout", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\np, li { white-space: pre-wrap; }\nhr { height: 1px; border-width: 0; }\nli.unchecked::marker { content: \"\\2610\"; }\nli.checked::marker { content: \"\\2612\"; }\n</style></head><body style=\" font-family:'Ubuntu'; font-size:11pt; font-weight:400; font-style:normal;\">\n<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:9pt;\">Customized Command and Control Centre for Adversary Simulation</span></p>\n<p style=\" margin-top:12px; margin-bottom:12px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:9pt;\">@ 2024 Dark Vortex</span></p>\n<p style=\" margin-top:12px; margin-bottom:12px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:9pt;\">Release: February 2024</span></p>\n<p style=\" margin-top:12px; margin-bottom:12px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><a href=\"https://bruteratel.com/\"><span style=\" font-size:9pt; text-decoration: underline; color:#007af4;\">https://bruteratel.com/</span></a></p>\n<p style=\" margin-top:12px; margin-bottom:12px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:9pt;\">Brute Ratel is developed by Chetan Nayak and is a proprietory product of Dark Vortex. Commander (BRc4 GUI) makes use of code and/or content from the following sources:</span></p>\n<p style=\" margin-top:12px; margin-bottom:12px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:10pt; text-decoration: underline;\">Qt 6.3.2 (GCC 10.3.1 20210422 (Red Hat 10.3.1-1), 64 bit)</span></p>\n<p style=\" margin-top:12px; margin-bottom:12px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:10pt; text-decoration: underline;\">OpenSSL 1.1.1f</span></p>\n<p style=\" margin-top:12px; margin-bottom:12px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:10pt; text-decoration: underline;\">Chromium WebEngine 94.0.4606.126 </span></p>\n<p style=\" margin-top:12px; margin-bottom:12px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:9pt;\">Licensing Information for each of the above can be found in the lib64 directory in the package for respective operation systems.</span></p></body></html>"));
        label_logo->setText(QCoreApplication::translate("BruteAbout", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\np, li { white-space: pre-wrap; }\n</style></head><body style=\" font-family:'Noto Sans'; font-size:10pt; font-weight:400; font-style:normal;\">\n<p style=\" margin-top:12px; margin-bottom:12px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><img src=\":/logos/logo_500px_nobg.png\" width=\"250\" height=\"250\" /></p></body></html>"));
        label_main->setText(QString());
    }
};
} // namespace Ui
