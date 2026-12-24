// Reconstructed from Ui_StopListener::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QLabel>
#include <QtWidgets/QGridLayout>

namespace Ui {
class StopListener {
public:
    QGridLayout *gridLayout;
    QLabel *label;
    QDialogButtonBox *buttonBox;
    QLabel *label_error;

    void setupUi(QDialog *StopListener)
    {
        if (StopListener->objectName().isEmpty())
            StopListener->setObjectName(QString::fromUtf8("StopListener"));
        StopListener->resize(332, 122);
        {
            QFont font;
            font.setPointSize(9);
            StopListener->setFont(font);
        }
        StopListener->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        StopListener->setLayoutDirection(Qt::LeftToRight);
        gridLayout = new QGridLayout(StopListener);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        label = new QLabel(StopListener);
        label->setObjectName(QString::fromUtf8("label"));
        {
            QFont font2;
            font2.setPointSize(9);
            label->setFont(font2);
        }
        gridLayout->addWidget(label, 0, 0, Qt::AlignHCenter);
        buttonBox = new QDialogButtonBox(StopListener);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        {
            QFont font3;
            font3.setPointSize(9);
            buttonBox->setFont(font3);
        }
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 2, 0, Qt::AlignHCenter | Qt::AlignBottom);
        label_error = new QLabel(StopListener);
        label_error->setObjectName(QString::fromUtf8("label_error"));
        {
            QFont font4;
            font4.setPointSize(9);
            label_error->setFont(font4);
        }
        gridLayout->addWidget(label_error, 1, 0, Qt::AlignHCenter);
        QObject::connect(buttonBox, SIGNAL(accepted()), StopListener, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), StopListener, SLOT(reject()));
        QMetaObject::connectSlotsByName(StopListener);
        retranslateUi(StopListener);
    }

    void retranslateUi(QDialog *StopListener)
    {
        StopListener->setWindowTitle(QCoreApplication::translate("StopListener", "Listener Management"));
        label->setText(QCoreApplication::translate("StopListener", "This will stop the below listener. Confirm?"));
        label_error->setText(QCoreApplication::translate("StopListener", "<html><head/><body><p><span style=\" color:#ffffff;\">TextLabel</span></p></body></html>"));
    }
};
} // namespace Ui
