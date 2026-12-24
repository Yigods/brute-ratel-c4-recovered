// Reconstructed from Ui_BadgerDeleteConfirmatinon::setupUi/retranslateUi decompilation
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
class BadgerDeleteConfirmatinon {
public:
    QGridLayout *gridLayout;
    QLabel *label;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *BadgerDeleteConfirmatinon)
    {
        if (BadgerDeleteConfirmatinon->objectName().isEmpty())
            BadgerDeleteConfirmatinon->setObjectName(QString::fromUtf8("BadgerDeleteConfirmatinon"));
        BadgerDeleteConfirmatinon->resize(400, 154);
        BadgerDeleteConfirmatinon->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(BadgerDeleteConfirmatinon);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        label = new QLabel(BadgerDeleteConfirmatinon);
        label->setObjectName(QString::fromUtf8("label"));
        label->setWordWrap(true);
        gridLayout->addWidget(label, 0, 0);
        buttonBox = new QDialogButtonBox(BadgerDeleteConfirmatinon);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Yes | QDialogButtonBox::No));
        gridLayout->addWidget(buttonBox, 1, 0, Qt::AlignHCenter);
        QObject::connect(buttonBox, SIGNAL(accepted()), BadgerDeleteConfirmatinon, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), BadgerDeleteConfirmatinon, SLOT(reject()));
        QMetaObject::connectSlotsByName(BadgerDeleteConfirmatinon);
        retranslateUi(BadgerDeleteConfirmatinon);
    }

    void retranslateUi(QDialog *BadgerDeleteConfirmatinon)
    {
        BadgerDeleteConfirmatinon->setWindowTitle(QCoreApplication::translate("BadgerDeleteConfirmatinon", "Dialog"));
        label->setText(QCoreApplication::translate("BadgerDeleteConfirmatinon", "Are you sure you want to delete the badger(s)? Deleting badgers will delete their authentication information from the server making them unable to authenticate anymore if they check in later. Logs will not be deleted."));
    }
};
} // namespace Ui
