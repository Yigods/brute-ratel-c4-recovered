// Reconstructed from Ui_AddNewClickScript::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QGridLayout>

namespace Ui {
class AddNewClickScript {
public:
    QGridLayout *gridLayout;
    QLineEdit *lineEdit_scriptname;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *AddNewClickScript)
    {
        if (AddNewClickScript->objectName().isEmpty())
            AddNewClickScript->setObjectName(QString::fromUtf8("AddNewClickScript"));
        AddNewClickScript->resize(400, 90);
        gridLayout = new QGridLayout(AddNewClickScript);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        lineEdit_scriptname = new QLineEdit(AddNewClickScript);
        lineEdit_scriptname->setObjectName(QString::fromUtf8("lineEdit_scriptname"));
        lineEdit_scriptname->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        {
            QFont font;
            font.setPointSize(9);
            lineEdit_scriptname->setFont(font);
        }
        gridLayout->addWidget(lineEdit_scriptname, 0, 1);
        buttonBox = new QDialogButtonBox(AddNewClickScript);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 1, 0, 1, 2, Qt::AlignHCenter);
        QObject::connect(buttonBox, SIGNAL(accepted()), AddNewClickScript, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), AddNewClickScript, SLOT(reject()));
        QMetaObject::connectSlotsByName(AddNewClickScript);
        retranslateUi(AddNewClickScript);
    }

    void retranslateUi(QDialog *AddNewClickScript)
    {
        AddNewClickScript->setWindowTitle(QCoreApplication::translate("AddNewClickScript", "ClickScript"));
    }
};
} // namespace Ui
