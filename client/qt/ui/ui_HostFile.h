// Reconstructed from Ui_HostFile::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QGridLayout>

namespace Ui {
class HostFile {
public:
    QGridLayout *gridLayout;
    QDialogButtonBox *buttonBox;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLabel *label_lname;
    QLabel *label_2;
    QLabel *label_4;
    QLabel *label_3;
    QPushButton *pushButton_browse;
    QLineEdit *lineEdit_c2uri;
    QLineEdit *lineEdit_mimetype;

    void setupUi(QDialog *HostFile)
    {
        if (HostFile->objectName().isEmpty())
            HostFile->setObjectName(QString::fromUtf8("HostFile"));
        HostFile->resize(453, 153);
        {
            QFont font;
            font.setPointSize(9);
            HostFile->setFont(font);
        }
        HostFile->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(HostFile);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        buttonBox = new QDialogButtonBox(HostFile);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        {
            QFont font2;
            font2.setPointSize(9);
            buttonBox->setFont(font2);
        }
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons((QDialogButtonBox::Ok | QDialogButtonBox::Cancel));
        gridLayout->addWidget(buttonBox, 1, 0, Qt::AlignHCenter);
        groupBox = new QGroupBox(HostFile);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        {
            QFont font3;
            font3.setPointSize(9);
            groupBox->setFont(font3);
        }
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label_lname = new QLabel(groupBox);
        label_lname->setObjectName(QString::fromUtf8("label_lname"));
        {
            QFont font4;
            font4.setPointSize(9);
            font4.setWeight(75);
            font4.setUnderline(static_cast<bool>(true));
            label_lname->setFont(font4);
        }
        label_lname->setFrameShape(QFrame::StyledPanel);
        gridLayout_2->addWidget(label_lname, 0, 1);
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        {
            QFont font5;
            font5.setPointSize(9);
            label_2->setFont(font5);
        }
        gridLayout_2->addWidget(label_2, 0, 0);
        label_4 = new QLabel(groupBox);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        {
            QFont font6;
            font6.setPointSize(9);
            label_4->setFont(font6);
        }
        gridLayout_2->addWidget(label_4, 2, 0);
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        {
            QFont font7;
            font7.setPointSize(9);
            label_3->setFont(font7);
        }
        gridLayout_2->addWidget(label_3, 1, 0);
        pushButton_browse = new QPushButton(groupBox);
        pushButton_browse->setObjectName(QString::fromUtf8("pushButton_browse"));
        {
            QFont font8;
            font8.setPointSize(9);
            pushButton_browse->setFont(font8);
        }
        gridLayout_2->addWidget(pushButton_browse, 1, 1, 1, 2);
        lineEdit_c2uri = new QLineEdit(groupBox);
        lineEdit_c2uri->setObjectName(QString::fromUtf8("lineEdit_c2uri"));
        lineEdit_c2uri->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        {
            QFont font9;
            font9.setPointSize(9);
            lineEdit_c2uri->setFont(font9);
        }
        gridLayout_2->addWidget(lineEdit_c2uri, 0, 2);
        lineEdit_mimetype = new QLineEdit(groupBox);
        lineEdit_mimetype->setObjectName(QString::fromUtf8("lineEdit_mimetype"));
        lineEdit_mimetype->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        {
            QFont font10;
            font10.setPointSize(9);
            lineEdit_mimetype->setFont(font10);
        }
        gridLayout_2->addWidget(lineEdit_mimetype, 2, 1, 1, 2);
        gridLayout->addWidget(groupBox, 0, 0);
        QWidget::setTabOrder(lineEdit_c2uri, pushButton_browse);
        QObject::connect(buttonBox, SIGNAL(accepted()), HostFile, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), HostFile, SLOT(reject()));
        QMetaObject::connectSlotsByName(HostFile);
        retranslateUi(HostFile);
    }

    void retranslateUi(QDialog *HostFile)
    {
        HostFile->setWindowTitle(QCoreApplication::translate("HostFile", "Host File"));
        groupBox->setTitle(QString());
        label_lname->setText(QString());
        label_2->setText(QCoreApplication::translate("HostFile", "*Hosting URI"));
        label_4->setText(QCoreApplication::translate("HostFile", "Mime type"));
        label_3->setText(QCoreApplication::translate("HostFile", "File to host"));
        pushButton_browse->setToolTip(QCoreApplication::translate("HostFile", "<html><head/><body><p>Browse files from local system</p></body></html>"));
        pushButton_browse->setText(QCoreApplication::translate("HostFile", "Browse..."));
        lineEdit_c2uri->setPlaceholderText(QCoreApplication::translate("HostFile", "example.txt"));
    }
};
} // namespace Ui
