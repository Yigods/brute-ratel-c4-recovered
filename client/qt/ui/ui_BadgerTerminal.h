// Reconstructed from Ui_BadgerTerminal::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QComboBox>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>

namespace Ui {
class BadgerTerminal {
public:
    QGridLayout *gridLayout;
    QLabel *label_command;
    QLabel *label_command_2;
    QLineEdit *lineEdit_ldapquery;
    QComboBox *comboBox_sentinel;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *pushButton_search_back;
    QPushButton *pushButton_search_forward;
    QPushButton *pushButton;
    QTextEdit *textEdit_badger_terminal;
    QHBoxLayout *horizontalLayout;
    QLineEdit *lineEdit_terminal_user;
    QLineEdit *lineEdit_terminal_cwd;
    QLineEdit *lineEdit_terminal_sleep;
    QLineEdit *lineEdit_terminal_socks;
    QLineEdit *lineEdit_terminal_rportfwd;
    QPushButton *pushButton_remove_bg;
    QCheckBox *checkBox_wordwrap;
    QSplitter *splitter;
    QLineEdit *lineEdit_cmd;
    QLineEdit *lineEdit_search;

    void setupUi(QWidget *BadgerTerminal)
    {
        if (BadgerTerminal->objectName().isEmpty())
            BadgerTerminal->setObjectName(QString::fromUtf8("BadgerTerminal"));
        BadgerTerminal->resize(1628, 350);
        BadgerTerminal->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        BadgerTerminal->setMinimumSize(0, 0);
        BadgerTerminal->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(BadgerTerminal);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        label_command = new QLabel(BadgerTerminal);
        label_command->setObjectName(QString::fromUtf8("label_command"));
        label_command->setSizePolicy(QSizePolicy::Maximum, QSizePolicy::Minimum);
        label_command->setMinimumSize(0, 0);
        label_command->setMaximumSize(16777215, 16777215);
        {
            QFont font;
            font.setPointSize(10);
            font.setWeight(75);
            label_command->setFont(font);
        }
        label_command->setScaledContents(false);
        label_command->setWordWrap(false);
        gridLayout->addWidget(label_command, 0, 0);
        label_command_2 = new QLabel(BadgerTerminal);
        label_command_2->setObjectName(QString::fromUtf8("label_command_2"));
        label_command_2->setSizePolicy(QSizePolicy::Maximum, QSizePolicy::Minimum);
        label_command_2->setMaximumSize(16777215, 16777215);
        {
            QFont font2;
            font2.setPointSize(10);
            font2.setWeight(75);
            label_command_2->setFont(font2);
        }
        label_command_2->setScaledContents(false);
        label_command_2->setWordWrap(false);
        gridLayout->addWidget(label_command_2, 1, 0);
        lineEdit_ldapquery = new QLineEdit(BadgerTerminal);
        lineEdit_ldapquery->setObjectName(QString::fromUtf8("lineEdit_ldapquery"));
        lineEdit_ldapquery->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        {
            QFont font3;
            font3.setPointSize(10);
            lineEdit_ldapquery->setFont(font3);
        }
        gridLayout->addWidget(lineEdit_ldapquery, 1, 1);
        comboBox_sentinel = new QComboBox(BadgerTerminal);
        comboBox_sentinel->setObjectName(QString::fromUtf8("comboBox_sentinel"));
        comboBox_sentinel->setSizePolicy(QSizePolicy::Maximum, QSizePolicy::Fixed);
        {
            QFont font4;
            font4.setPointSize(10);
            comboBox_sentinel->setFont(font4);
        }
        gridLayout->addWidget(comboBox_sentinel, 1, 3);
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        pushButton_search_back = new QPushButton(BadgerTerminal);
        pushButton_search_back->setObjectName(QString::fromUtf8("pushButton_search_back"));
        pushButton_search_back->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        pushButton_search_back->setIcon(QIcon(QString::fromUtf8(":/icons/backward.png")));
        horizontalLayout_2->addWidget(pushButton_search_back);
        pushButton_search_forward = new QPushButton(BadgerTerminal);
        pushButton_search_forward->setObjectName(QString::fromUtf8("pushButton_search_forward"));
        pushButton_search_forward->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        pushButton_search_forward->setIcon(QIcon(QString::fromUtf8(":/icons/forward.png")));
        horizontalLayout_2->addWidget(pushButton_search_forward);
        pushButton = new QPushButton(BadgerTerminal);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        pushButton->setMaximumSize(16777215, 16777215);
        {
            QFont font5;
            font5.setPointSize(10);
            pushButton->setFont(font5);
        }
        pushButton->setIcon(QIcon(QString::fromUtf8(":/icons/close.png")));
        pushButton->setFlat(false);
        horizontalLayout_2->addWidget(pushButton);
        gridLayout->addLayout(horizontalLayout_2, 0, 5, 1, 2);
        textEdit_badger_terminal = new QTextEdit(BadgerTerminal);
        textEdit_badger_terminal->setObjectName(QString::fromUtf8("textEdit_badger_terminal"));
        textEdit_badger_terminal->setMinimumSize(250, 100);
        {
            QFont font6;
            font6.setPointSize(10);
            textEdit_badger_terminal->setFont(font6);
        }
        textEdit_badger_terminal->setFrameShape(QFrame::WinPanel);
        textEdit_badger_terminal->setReadOnly(true);
        gridLayout->addWidget(textEdit_badger_terminal, 3, 0, 1, 7);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setSizeConstraint(QLayout::SetDefaultConstraint);
        lineEdit_terminal_user = new QLineEdit(BadgerTerminal);
        lineEdit_terminal_user->setObjectName(QString::fromUtf8("lineEdit_terminal_user"));
        lineEdit_terminal_user->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Fixed);
        lineEdit_terminal_user->setFrame(true);
        lineEdit_terminal_user->setReadOnly(true);
        horizontalLayout->addWidget(lineEdit_terminal_user);
        lineEdit_terminal_cwd = new QLineEdit(BadgerTerminal);
        lineEdit_terminal_cwd->setObjectName(QString::fromUtf8("lineEdit_terminal_cwd"));
        lineEdit_terminal_cwd->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Fixed);
        lineEdit_terminal_cwd->setFrame(true);
        lineEdit_terminal_cwd->setReadOnly(true);
        horizontalLayout->addWidget(lineEdit_terminal_cwd);
        lineEdit_terminal_sleep = new QLineEdit(BadgerTerminal);
        lineEdit_terminal_sleep->setObjectName(QString::fromUtf8("lineEdit_terminal_sleep"));
        lineEdit_terminal_sleep->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Fixed);
        lineEdit_terminal_sleep->setFrame(true);
        lineEdit_terminal_sleep->setReadOnly(true);
        horizontalLayout->addWidget(lineEdit_terminal_sleep);
        lineEdit_terminal_socks = new QLineEdit(BadgerTerminal);
        lineEdit_terminal_socks->setObjectName(QString::fromUtf8("lineEdit_terminal_socks"));
        lineEdit_terminal_socks->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Fixed);
        lineEdit_terminal_socks->setFrame(true);
        lineEdit_terminal_socks->setReadOnly(true);
        horizontalLayout->addWidget(lineEdit_terminal_socks);
        lineEdit_terminal_rportfwd = new QLineEdit(BadgerTerminal);
        lineEdit_terminal_rportfwd->setObjectName(QString::fromUtf8("lineEdit_terminal_rportfwd"));
        lineEdit_terminal_rportfwd->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Fixed);
        lineEdit_terminal_rportfwd->setFrame(true);
        lineEdit_terminal_rportfwd->setReadOnly(true);
        horizontalLayout->addWidget(lineEdit_terminal_rportfwd);
        gridLayout->addLayout(horizontalLayout, 4, 0, 1, 7);
        pushButton_remove_bg = new QPushButton(BadgerTerminal);
        pushButton_remove_bg->setObjectName(QString::fromUtf8("pushButton_remove_bg"));
        pushButton_remove_bg->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        {
            QFont font7;
            font7.setPointSize(10);
            pushButton_remove_bg->setFont(font7);
        }
        pushButton_remove_bg->setIcon(QIcon(QString::fromUtf8(":/icons/screenshot.png")));
        gridLayout->addWidget(pushButton_remove_bg, 1, 4);
        checkBox_wordwrap = new QCheckBox(BadgerTerminal);
        checkBox_wordwrap->setObjectName(QString::fromUtf8("checkBox_wordwrap"));
        gridLayout->addWidget(checkBox_wordwrap, 1, 5, 1, 2);
        splitter = new QSplitter(BadgerTerminal);
        splitter->setObjectName(QString::fromUtf8("splitter"));
        splitter->setOrientation(Qt::Horizontal);
        lineEdit_cmd = new QLineEdit(splitter);
        lineEdit_cmd->setObjectName(QString::fromUtf8("lineEdit_cmd"));
        {
            QFont font8;
            font8.setPointSize(10);
            font8.setWeight(50);
            lineEdit_cmd->setFont(font8);
        }
        lineEdit_cmd->setFrame(true);
        splitter->addWidget(lineEdit_cmd);
        lineEdit_search = new QLineEdit(splitter);
        lineEdit_search->setObjectName(QString::fromUtf8("lineEdit_search"));
        lineEdit_search->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        lineEdit_search->setMaximumSize(250, 16777215);
        lineEdit_search->setBaseSize(0, 0);
        {
            QFont font9;
            font9.setPointSize(10);
            lineEdit_search->setFont(font9);
        }
        splitter->addWidget(lineEdit_search);
        gridLayout->addWidget(splitter, 0, 1, 1, 4);
        QWidget::setTabOrder(lineEdit_cmd, lineEdit_search);
        QWidget::setTabOrder(lineEdit_search, pushButton_search_back);
        QWidget::setTabOrder(pushButton_search_back, pushButton_search_forward);
        QWidget::setTabOrder(pushButton_search_forward, pushButton);
        QWidget::setTabOrder(pushButton, lineEdit_ldapquery);
        QWidget::setTabOrder(lineEdit_ldapquery, textEdit_badger_terminal);
        QWidget::setTabOrder(textEdit_badger_terminal, lineEdit_terminal_user);
        QWidget::setTabOrder(lineEdit_terminal_user, lineEdit_terminal_cwd);
        QWidget::setTabOrder(lineEdit_terminal_cwd, lineEdit_terminal_sleep);
        QWidget::setTabOrder(lineEdit_terminal_sleep, lineEdit_terminal_socks);
        QWidget::setTabOrder(lineEdit_terminal_socks, lineEdit_terminal_rportfwd);
        QMetaObject::connectSlotsByName(BadgerTerminal);
        retranslateUi(BadgerTerminal);
    }

    void retranslateUi(QWidget *BadgerTerminal)
    {
        BadgerTerminal->setWindowTitle(QCoreApplication::translate("BadgerTerminal", "Form"));
        label_command->setText(QCoreApplication::translate("BadgerTerminal", "Command  $"));
        label_command_2->setText(QCoreApplication::translate("BadgerTerminal", "Sentinel $"));
        lineEdit_ldapquery->setPlaceholderText(QCoreApplication::translate("BadgerTerminal", "Perform a quick LDAP query in the current domain or forest, eg.: objectClass=user"));
        pushButton_search_back->setToolTip(QCoreApplication::translate("BadgerTerminal", "Search terminal backwards"));
        pushButton_search_back->setText(QString());
        pushButton_search_forward->setToolTip(QCoreApplication::translate("BadgerTerminal", "Search terminal forward"));
        pushButton_search_forward->setText(QString());
        pushButton->setToolTip(QCoreApplication::translate("BadgerTerminal", "Close terminal"));
        pushButton->setText(QString());
        lineEdit_terminal_user->setToolTip(QCoreApplication::translate("BadgerTerminal", "Shows current username"));
        lineEdit_terminal_cwd->setToolTip(QCoreApplication::translate("BadgerTerminal", "Shows current working directory"));
        lineEdit_terminal_sleep->setToolTip(QCoreApplication::translate("BadgerTerminal", "Shows sleep interval and sleep obfuscation once configured"));
        lineEdit_terminal_socks->setToolTip(QCoreApplication::translate("BadgerTerminal", "Shows socks proxy port active on this badger"));
        lineEdit_terminal_rportfwd->setToolTip(QCoreApplication::translate("BadgerTerminal", "Shows latest reverse port forward information"));
        pushButton_remove_bg->setToolTip(QCoreApplication::translate("BadgerTerminal", "Enable/disable terminal background"));
        pushButton_remove_bg->setText(QString());
        checkBox_wordwrap->setText(QCoreApplication::translate("BadgerTerminal", "Wordwrap"));
        lineEdit_search->setPlaceholderText(QCoreApplication::translate("BadgerTerminal", "Search Text ..."));
    }
};
} // namespace Ui
