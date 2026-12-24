// Reconstructed from Ui_MessageInfoSelectionWindow::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QGridLayout>

namespace Ui {
class MessageInfoSelectionWindow {
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLabel *label_info;
    QPushButton *pushButton_image;
    QLineEdit *lineEdit;

    void setupUi(QDialog *MessageInfoSelectionWindow)
    {
        if (MessageInfoSelectionWindow->objectName().isEmpty())
            MessageInfoSelectionWindow->setObjectName(QString::fromUtf8("MessageInfoSelectionWindow"));
        MessageInfoSelectionWindow->resize(435, 114);
        gridLayout = new QGridLayout(MessageInfoSelectionWindow);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox = new QGroupBox(MessageInfoSelectionWindow);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label_info = new QLabel(groupBox);
        label_info->setObjectName(QString::fromUtf8("label_info"));
        gridLayout_2->addWidget(label_info, 0, 1);
        pushButton_image = new QPushButton(groupBox);
        pushButton_image->setObjectName(QString::fromUtf8("pushButton_image"));
        pushButton_image->setMaximumSize(35, 35);
        pushButton_image->setIconSize(QSize(12, 12));
        gridLayout_2->addWidget(pushButton_image, 0, 0);
        lineEdit = new QLineEdit(groupBox);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        lineEdit->setReadOnly(true);
        gridLayout_2->addWidget(lineEdit, 1, 0, 1, 2);
        gridLayout->addWidget(groupBox, 0, 0);
        QMetaObject::connectSlotsByName(MessageInfoSelectionWindow);
        retranslateUi(MessageInfoSelectionWindow);
    }

    void retranslateUi(QDialog *MessageInfoSelectionWindow)
    {
        MessageInfoSelectionWindow->setWindowTitle(QCoreApplication::translate("MessageInfoSelectionWindow", "Dialog"));
        groupBox->setTitle(QString());
        label_info->setText(QCoreApplication::translate("MessageInfoSelectionWindow", "TextLabel"));
        pushButton_image->setText(QString());
    }
};
} // namespace Ui
