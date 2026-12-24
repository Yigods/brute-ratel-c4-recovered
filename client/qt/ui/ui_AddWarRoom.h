// Reconstructed from Ui_AddWarRoom::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QGridLayout>

namespace Ui {
class AddWarRoom {
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLineEdit *lineEdit_c2pass;
    QLineEdit *lineEdit_c2user;
    QLabel *label_logo;
    QLabel *label_4;
    QLabel *label_3;
    QLineEdit *lineEdit_c2host;
    QLabel *label;
    QListWidget *listWidget_c2list;
    QDialogButtonBox *buttonBox;
    QPushButton *pushButton;

    void setupUi(QDialog *AddWarRoom)
    {
        if (AddWarRoom->objectName().isEmpty())
            AddWarRoom->setObjectName(QString::fromUtf8("AddWarRoom"));
        AddWarRoom->resize(504, 195);
        AddWarRoom->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(AddWarRoom);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox = new QGroupBox(AddWarRoom);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        lineEdit_c2pass = new QLineEdit(groupBox);
        lineEdit_c2pass->setObjectName(QString::fromUtf8("lineEdit_c2pass"));
        lineEdit_c2pass->setSizePolicy(QSizePolicy::Minimum, QSizePolicy::Minimum);
        lineEdit_c2pass->setEchoMode(QLineEdit::Password);
        gridLayout_2->addWidget(lineEdit_c2pass, 3, 1);
        lineEdit_c2user = new QLineEdit(groupBox);
        lineEdit_c2user->setObjectName(QString::fromUtf8("lineEdit_c2user"));
        lineEdit_c2user->setSizePolicy(QSizePolicy::Minimum, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit_c2user, 2, 1);
        label_logo = new QLabel(groupBox);
        label_logo->setObjectName(QString::fromUtf8("label_logo"));
        label_logo->setMinimumSize(100, 100);
        label_logo->setMaximumSize(80, 80);
        gridLayout_2->addWidget(label_logo, 0, 2, 4, 1);
        label_4 = new QLabel(groupBox);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        gridLayout_2->addWidget(label_4, 3, 0);
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        gridLayout_2->addWidget(label_3, 2, 0);
        lineEdit_c2host = new QLineEdit(groupBox);
        lineEdit_c2host->setObjectName(QString::fromUtf8("lineEdit_c2host"));
        lineEdit_c2host->setSizePolicy(QSizePolicy::Minimum, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit_c2host, 1, 1);
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        gridLayout_2->addWidget(label, 1, 0);
        gridLayout->addWidget(groupBox, 0, 1);
        listWidget_c2list = new QListWidget(AddWarRoom);
        listWidget_c2list->setObjectName(QString::fromUtf8("listWidget_c2list"));
        listWidget_c2list->setSizePolicy(QSizePolicy::Maximum, QSizePolicy::Expanding);
        listWidget_c2list->setMaximumSize(130, 16777215);
        gridLayout->addWidget(listWidget_c2list, 0, 0);
        buttonBox = new QDialogButtonBox(AddWarRoom);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        buttonBox->setCenterButtons(true);
        gridLayout->addWidget(buttonBox, 1, 1);
        pushButton = new QPushButton(AddWarRoom);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        gridLayout->addWidget(pushButton, 1, 0);
        QWidget::setTabOrder(lineEdit_c2host, lineEdit_c2user);
        QWidget::setTabOrder(lineEdit_c2user, lineEdit_c2pass);
        QWidget::setTabOrder(lineEdit_c2pass, listWidget_c2list);
        QWidget::setTabOrder(listWidget_c2list, pushButton);
        QObject::connect(buttonBox, SIGNAL(accepted()), AddWarRoom, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), AddWarRoom, SLOT(reject()));
        QMetaObject::connectSlotsByName(AddWarRoom);
        retranslateUi(AddWarRoom);
    }

    void retranslateUi(QDialog *AddWarRoom)
    {
        AddWarRoom->setWindowTitle(QCoreApplication::translate("AddWarRoom", "Brute Commander"));
        groupBox->setTitle(QCoreApplication::translate("AddWarRoom", "Join War Room"));
        label_logo->setText(QString());
        label_4->setText(QCoreApplication::translate("AddWarRoom", "Password"));
        label_3->setText(QCoreApplication::translate("AddWarRoom", "Username"));
        lineEdit_c2host->setPlaceholderText(QString());
        label->setText(QCoreApplication::translate("AddWarRoom", "C2 host"));
        pushButton->setText(QCoreApplication::translate("AddWarRoom", "Remove C2 Config"));
    }
};
} // namespace Ui
