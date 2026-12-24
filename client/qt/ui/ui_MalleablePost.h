// Reconstructed from Ui_MalleablePost::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QGridLayout>

namespace Ui {
class MalleablePost {
public:
    QGridLayout *gridLayout;
    QDialogButtonBox *buttonBox;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QSplitter *splitter;
    QPlainTextEdit *plainTextEdit_prepend;
    QPlainTextEdit *plainTextEdit_append;

    void setupUi(QDialog *MalleablePost)
    {
        if (MalleablePost->objectName().isEmpty())
            MalleablePost->setObjectName(QString::fromUtf8("MalleablePost"));
        MalleablePost->resize(813, 475);
        MalleablePost->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(MalleablePost);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        buttonBox = new QDialogButtonBox(MalleablePost);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 2, 0, Qt::AlignHCenter);
        groupBox = new QGroupBox(MalleablePost);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        splitter = new QSplitter(groupBox);
        splitter->setObjectName(QString::fromUtf8("splitter"));
        splitter->setOrientation(Qt::Vertical);
        plainTextEdit_prepend = new QPlainTextEdit(splitter);
        plainTextEdit_prepend->setObjectName(QString::fromUtf8("plainTextEdit_prepend"));
        splitter->addWidget(plainTextEdit_prepend);
        plainTextEdit_append = new QPlainTextEdit(splitter);
        plainTextEdit_append->setObjectName(QString::fromUtf8("plainTextEdit_append"));
        splitter->addWidget(plainTextEdit_append);
        gridLayout_2->addWidget(splitter, 0, 0);
        gridLayout->addWidget(groupBox, 0, 0);
        QObject::connect(buttonBox, SIGNAL(accepted()), MalleablePost, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), MalleablePost, SLOT(reject()));
        QMetaObject::connectSlotsByName(MalleablePost);
        retranslateUi(MalleablePost);
    }

    void retranslateUi(QDialog *MalleablePost)
    {
        MalleablePost->setWindowTitle(QCoreApplication::translate("MalleablePost", "Malleable Post Data"));
        groupBox->setTitle(QString());
        plainTextEdit_prepend->setPlaceholderText(QCoreApplication::translate("MalleablePost", "Prepended Post Data"));
        plainTextEdit_append->setPlaceholderText(QCoreApplication::translate("MalleablePost", "Appended Post Data"));
    }
};
} // namespace Ui
