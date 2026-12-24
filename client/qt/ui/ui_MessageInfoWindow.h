// Reconstructed from Ui_MessageInfoWindow::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QPushButton>
#include <QtWidgets/QGridLayout>

namespace Ui {
class MessageInfoWindow {
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLabel *label_info;
    QPushButton *pushButton_image;

    void setupUi(QDialog *MessageInfoWindow)
    {
        if (MessageInfoWindow->objectName().isEmpty())
            MessageInfoWindow->setObjectName(QString::fromUtf8("MessageInfoWindow"));
        MessageInfoWindow->resize(148, 88);
        MessageInfoWindow->setMinimumSize(0, 0);
        {
            QFont font;
            font.setPointSize(9);
            MessageInfoWindow->setFont(font);
        }
        MessageInfoWindow->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(MessageInfoWindow);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox = new QGroupBox(MessageInfoWindow);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        {
            QFont font2;
            font2.setPointSize(9);
            groupBox->setFont(font2);
        }
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label_info = new QLabel(groupBox);
        label_info->setObjectName(QString::fromUtf8("label_info"));
        {
            QFont font3;
            font3.setPointSize(9);
            label_info->setFont(font3);
        }
        gridLayout_2->addWidget(label_info, 0, 1);
        pushButton_image = new QPushButton(groupBox);
        pushButton_image->setObjectName(QString::fromUtf8("pushButton_image"));
        pushButton_image->setMaximumSize(35, 35);
        {
            QFont font4;
            font4.setPointSize(9);
            pushButton_image->setFont(font4);
        }
        gridLayout_2->addWidget(pushButton_image, 0, 0);
        gridLayout->addWidget(groupBox, 1, 0);
        QMetaObject::connectSlotsByName(MessageInfoWindow);
        retranslateUi(MessageInfoWindow);
    }

    void retranslateUi(QDialog *MessageInfoWindow)
    {
        MessageInfoWindow->setWindowTitle(QString());
        groupBox->setTitle(QString());
        label_info->setText(QCoreApplication::translate("MessageInfoWindow", "TextLabel"));
        pushButton_image->setText(QString());
    }
};
} // namespace Ui
