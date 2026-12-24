// Reconstructed from Ui_GetFileName::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QGridLayout>

namespace Ui {
class GetFileName {
public:
    QGridLayout *gridLayout;
    QLabel *label;
    QLineEdit *lineEdit;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *GetFileName)
    {
        if (GetFileName->objectName().isEmpty())
            GetFileName->setObjectName(QString::fromUtf8("GetFileName"));
        GetFileName->resize(400, 76);
        gridLayout = new QGridLayout(GetFileName);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        label = new QLabel(GetFileName);
        label->setObjectName(QString::fromUtf8("label"));
        gridLayout->addWidget(label, 2, 0);
        lineEdit = new QLineEdit(GetFileName);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout->addWidget(lineEdit, 2, 1);
        buttonBox = new QDialogButtonBox(GetFileName);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 3, 0, 1, 2, Qt::AlignHCenter);
        QObject::connect(buttonBox, SIGNAL(accepted()), GetFileName, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), GetFileName, SLOT(reject()));
        QMetaObject::connectSlotsByName(GetFileName);
        retranslateUi(GetFileName);
    }

    void retranslateUi(QDialog *GetFileName)
    {
        GetFileName->setWindowTitle(QCoreApplication::translate("GetFileName", "Save As"));
        label->setText(QCoreApplication::translate("GetFileName", "Save as:"));
    }
};
} // namespace Ui
