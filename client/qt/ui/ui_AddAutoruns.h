// Reconstructed from Ui_AddAutoruns::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QGridLayout>

namespace Ui {
class AddAutoruns {
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLineEdit *lineEdit_autoruncmd;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *AddAutoruns)
    {
        if (AddAutoruns->objectName().isEmpty())
            AddAutoruns->setObjectName(QString::fromUtf8("AddAutoruns"));
        AddAutoruns->resize(400, 103);
        AddAutoruns->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(AddAutoruns);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox = new QGroupBox(AddAutoruns);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        lineEdit_autoruncmd = new QLineEdit(groupBox);
        lineEdit_autoruncmd->setObjectName(QString::fromUtf8("lineEdit_autoruncmd"));
        lineEdit_autoruncmd->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_2->addWidget(lineEdit_autoruncmd, 0, 0);
        gridLayout->addWidget(groupBox, 0, 0);
        buttonBox = new QDialogButtonBox(AddAutoruns);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 1, 0, Qt::AlignCenter);
        QObject::connect(buttonBox, SIGNAL(accepted()), AddAutoruns, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), AddAutoruns, SLOT(reject()));
        QMetaObject::connectSlotsByName(AddAutoruns);
        retranslateUi(AddAutoruns);
    }

    void retranslateUi(QDialog *AddAutoruns)
    {
        AddAutoruns->setWindowTitle(QCoreApplication::translate("AddAutoruns", "Add Autorun"));
        groupBox->setTitle(QString());
        lineEdit_autoruncmd->setText(QString());
        lineEdit_autoruncmd->setPlaceholderText(QCoreApplication::translate("AddAutoruns", "sleep 60 40"));
    }
};
} // namespace Ui
