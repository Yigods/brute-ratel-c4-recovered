// Reconstructed from Ui_BruteCommander::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QGridLayout>

namespace Ui {
class BruteCommander {
public:
    QWidget *centralWidget;
    QGridLayout *gridLayout;
    QPushButton *pushButton;
    QListWidget *listWidget_c2list;
    QLabel *label_4;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLineEdit *lineEdit_user;
    QLineEdit *lineEdit_pass;
    QLineEdit *lineEdit_c2host;
    QLabel *label_3;
    QPushButton *pushButton_login;
    QLabel *label_2;
    QLabel *label;
    QLabel *label_5;

    void setupUi(QMainWindow *BruteCommander)
    {
        if (BruteCommander->objectName().isEmpty())
            BruteCommander->setObjectName(QString::fromUtf8("BruteCommander"));
        BruteCommander->resize(405, 163);
        BruteCommander->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        {
            QFont font;
            font.setPointSize(9);
            BruteCommander->setFont(font);
        }
        BruteCommander->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        BruteCommander->setLayoutDirection(Qt::LeftToRight);
        centralWidget = new QWidget(BruteCommander);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        gridLayout = new QGridLayout(centralWidget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setSpacing(6);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        pushButton = new QPushButton(centralWidget);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setSizePolicy(QSizePolicy::Minimum, QSizePolicy::Minimum);
        {
            QFont font2;
            font2.setPointSize(9);
            pushButton->setFont(font2);
        }
        gridLayout->addWidget(pushButton, 2, 2);
        listWidget_c2list = new QListWidget(centralWidget);
        listWidget_c2list->setObjectName(QString::fromUtf8("listWidget_c2list"));
        listWidget_c2list->setSizePolicy(QSizePolicy::Maximum, QSizePolicy::Expanding);
        listWidget_c2list->setMaximumSize(16777215, 16777215);
        {
            QFont font3;
            font3.setPointSize(9);
            listWidget_c2list->setFont(font3);
        }
        listWidget_c2list->setViewMode(QListView::ListMode);
        gridLayout->addWidget(listWidget_c2list, 1, 2);
        label_4 = new QLabel(centralWidget);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        {
            QFont font4;
            font4.setPointSize(9);
            label_4->setFont(font4);
        }
        label_4->setLayoutDirection(Qt::LeftToRight);
        gridLayout->addWidget(label_4, 0, 1, 1, 2, Qt::AlignHCenter);
        groupBox = new QGroupBox(centralWidget);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        {
            QFont font5;
            font5.setPointSize(9);
            groupBox->setFont(font5);
        }
        groupBox->setAlignment(Qt::AlignHCenter | Qt::AlignTop);
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setSpacing(6);
        gridLayout_2->setContentsMargins(11, 11, 11, 11);
        lineEdit_user = new QLineEdit(groupBox);
        lineEdit_user->setObjectName(QString::fromUtf8("lineEdit_user"));
        lineEdit_user->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        {
            QFont font6;
            font6.setPointSize(9);
            lineEdit_user->setFont(font6);
        }
        gridLayout_2->addWidget(lineEdit_user, 1, 2);
        lineEdit_pass = new QLineEdit(groupBox);
        lineEdit_pass->setObjectName(QString::fromUtf8("lineEdit_pass"));
        lineEdit_pass->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        {
            QFont font7;
            font7.setPointSize(9);
            lineEdit_pass->setFont(font7);
        }
        lineEdit_pass->setEchoMode(QLineEdit::Password);
        gridLayout_2->addWidget(lineEdit_pass, 2, 2);
        lineEdit_c2host = new QLineEdit(groupBox);
        lineEdit_c2host->setObjectName(QString::fromUtf8("lineEdit_c2host"));
        lineEdit_c2host->setSizePolicy(QSizePolicy::Minimum, QSizePolicy::Minimum);
        {
            QFont font8;
            font8.setPointSize(9);
            lineEdit_c2host->setFont(font8);
        }
        gridLayout_2->addWidget(lineEdit_c2host, 0, 2);
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        {
            QFont font9;
            font9.setPointSize(9);
            label_3->setFont(font9);
        }
        gridLayout_2->addWidget(label_3, 0, 1);
        pushButton_login = new QPushButton(groupBox);
        pushButton_login->setObjectName(QString::fromUtf8("pushButton_login"));
        pushButton_login->setSizePolicy(QSizePolicy::Minimum, QSizePolicy::Expanding);
        pushButton_login->setMinimumSize(0, 0);
        pushButton_login->setMaximumSize(150, 150);
        {
            QFont font10;
            font10.setPointSize(9);
            pushButton_login->setFont(font10);
        }
        pushButton_login->setAutoDefault(true);
        gridLayout_2->addWidget(pushButton_login, 0, 3, 3, 1);
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        {
            QFont font11;
            font11.setPointSize(9);
            label_2->setFont(font11);
        }
        gridLayout_2->addWidget(label_2, 2, 1);
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        {
            QFont font12;
            font12.setPointSize(9);
            label->setFont(font12);
        }
        gridLayout_2->addWidget(label, 1, 1);
        gridLayout->addWidget(groupBox, 1, 1, 2, 1);
        label_5 = new QLabel(centralWidget);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        gridLayout->addWidget(label_5, 3, 1, 1, 2, Qt::AlignHCenter);
        BruteCommander->setCentralWidget(centralWidget);
        QWidget::setTabOrder(lineEdit_c2host, lineEdit_user);
        QWidget::setTabOrder(lineEdit_user, lineEdit_pass);
        QWidget::setTabOrder(lineEdit_pass, pushButton_login);
        QWidget::setTabOrder(pushButton_login, listWidget_c2list);
        QWidget::setTabOrder(listWidget_c2list, pushButton);
        pushButton_login->setDefault(false);
        QMetaObject::connectSlotsByName(BruteCommander);
        retranslateUi(BruteCommander);
    }

    void retranslateUi(QMainWindow *BruteCommander)
    {
        BruteCommander->setWindowTitle(QCoreApplication::translate("BruteCommander", "Brute Commander"));
        pushButton->setText(QCoreApplication::translate("BruteCommander", "Remove C2 Config"));
        label_4->setText(QCoreApplication::translate("BruteCommander", "Join War Room"));
        groupBox->setTitle(QString());
        label_3->setText(QCoreApplication::translate("BruteCommander", "C2 host"));
        pushButton_login->setToolTip(QCoreApplication::translate("BruteCommander", "<html><head/><body><p>Click to login</p></body></html>"));
        pushButton_login->setText(QString());
        label_2->setText(QCoreApplication::translate("BruteCommander", "Password"));
        label->setText(QCoreApplication::translate("BruteCommander", "Username"));
        label_5->setText(QString());
    }
};
} // namespace Ui
