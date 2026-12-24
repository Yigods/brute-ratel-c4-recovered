// Reconstructed from Ui_PayloadProfiler::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QPushButton>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QSpacerItem>

namespace Ui {
class PayloadProfiler {
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_4;
    QPushButton *pushButton_generate;
    QPushButton *pushButton_add;
    QComboBox *comboBox_p_format;
    QPushButton *pushButton_remove;
    QComboBox *comboBox_p_arch;
    QPushButton *pushButton_edit;
    QFrame *line;
    QSpacerItem *spacerItem_10;
    QLabel *label_14;
    QTreeWidget *treeWidget_payloadconfig;

    void setupUi(QDialog *PayloadProfiler)
    {
        if (PayloadProfiler->objectName().isEmpty())
            PayloadProfiler->setObjectName(QString::fromUtf8("PayloadProfiler"));
        PayloadProfiler->resize(759, 407);
        {
            QFont font;
            font.setPointSize(9);
            PayloadProfiler->setFont(font);
        }
        PayloadProfiler->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(PayloadProfiler);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox = new QGroupBox(PayloadProfiler);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setSizePolicy(QSizePolicy::Maximum, QSizePolicy::Preferred);
        groupBox->setMaximumSize(16777215, 16777215);
        {
            QFont font2;
            font2.setPointSize(9);
            groupBox->setFont(font2);
        }
        gridLayout_4 = new QGridLayout(groupBox);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        pushButton_generate = new QPushButton(groupBox);
        pushButton_generate->setObjectName(QString::fromUtf8("pushButton_generate"));
        pushButton_generate->setSizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Preferred);
        pushButton_generate->setMinimumSize(0, 0);
        pushButton_generate->setMaximumSize(16777215, 16777215);
        {
            QFont font3;
            font3.setPointSize(9);
            pushButton_generate->setFont(font3);
        }
        gridLayout_4->addWidget(pushButton_generate, 6, 0, 1, 3);
        pushButton_add = new QPushButton(groupBox);
        pushButton_add->setObjectName(QString::fromUtf8("pushButton_add"));
        pushButton_add->setSizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Preferred);
        pushButton_add->setMinimumSize(0, 0);
        pushButton_add->setMaximumSize(16777215, 16777215);
        {
            QFont font4;
            font4.setPointSize(9);
            pushButton_add->setFont(font4);
        }
        pushButton_add->setIcon(QIcon(QString::fromUtf8(":/icons/plus.png")));
        pushButton_add->setIconSize(QSize(14, 16));
        gridLayout_4->addWidget(pushButton_add, 0, 0);
        comboBox_p_format = new QComboBox(groupBox);
        comboBox_p_format->setObjectName(QString::fromUtf8("comboBox_p_format"));
        comboBox_p_format->setSizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Preferred);
        comboBox_p_format->setMinimumSize(0, 0);
        comboBox_p_format->setMaximumSize(16777215, 16777215);
        {
            QFont font5;
            font5.setPointSize(9);
            comboBox_p_format->setFont(font5);
        }
        gridLayout_4->addWidget(comboBox_p_format, 5, 0, 1, 3);
        pushButton_remove = new QPushButton(groupBox);
        pushButton_remove->setObjectName(QString::fromUtf8("pushButton_remove"));
        pushButton_remove->setSizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Preferred);
        pushButton_remove->setMinimumSize(0, 0);
        pushButton_remove->setMaximumSize(16777215, 16777215);
        {
            QFont font6;
            font6.setPointSize(9);
            pushButton_remove->setFont(font6);
        }
        pushButton_remove->setIcon(QIcon(QString::fromUtf8(":/icons/trash.png")));
        gridLayout_4->addWidget(pushButton_remove, 2, 0);
        comboBox_p_arch = new QComboBox(groupBox);
        comboBox_p_arch->setObjectName(QString::fromUtf8("comboBox_p_arch"));
        comboBox_p_arch->setSizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Preferred);
        comboBox_p_arch->setMinimumSize(0, 0);
        comboBox_p_arch->setMaximumSize(16777215, 16777215);
        {
            QFont font7;
            font7.setPointSize(9);
            comboBox_p_arch->setFont(font7);
        }
        gridLayout_4->addWidget(comboBox_p_arch, 4, 0, 1, 3);
        pushButton_edit = new QPushButton(groupBox);
        pushButton_edit->setObjectName(QString::fromUtf8("pushButton_edit"));
        pushButton_edit->setSizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Preferred);
        pushButton_edit->setMinimumSize(0, 0);
        pushButton_edit->setMaximumSize(16777215, 16777215);
        {
            QFont font8;
            font8.setPointSize(9);
            pushButton_edit->setFont(font8);
        }
        pushButton_edit->setIcon(QIcon(QString::fromUtf8(":/icons/edit.png")));
        gridLayout_4->addWidget(pushButton_edit, 1, 0);
        line = new QFrame(groupBox);
        line->setObjectName(QString::fromUtf8("line"));
        line->setSizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Fixed);
        {
            QFont font9;
            font9.setPointSize(9);
            line->setFont(font9);
        }
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);
        gridLayout_4->addWidget(line, 3, 0, 1, 3);
        gridLayout->addWidget(groupBox, 0, 0);
        spacerItem_10 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);
        gridLayout->addItem(spacerItem_10, 1, 0);
        label_14 = new QLabel(PayloadProfiler);
        label_14->setObjectName(QString::fromUtf8("label_14"));
        {
            QFont font10;
            font10.setPointSize(9);
            label_14->setFont(font10);
        }
        gridLayout->addWidget(label_14, 2, 0, 1, 2, Qt::AlignHCenter);
        treeWidget_payloadconfig = new QTreeWidget(PayloadProfiler);
        treeWidget_payloadconfig->setObjectName(QString::fromUtf8("treeWidget_payloadconfig"));
        treeWidget_payloadconfig->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        treeWidget_payloadconfig->setMinimumSize(500, 0);
        {
            QFont font11;
            font11.setPointSize(9);
            treeWidget_payloadconfig->setFont(font11);
        }
        treeWidget_payloadconfig->setFocusPolicy(Qt::TabFocus);
        treeWidget_payloadconfig->setFrameShape(QFrame::NoFrame);
        treeWidget_payloadconfig->setColumnCount(0);
        gridLayout->addWidget(treeWidget_payloadconfig, 0, 1, 2, 1);
        QWidget::setTabOrder(pushButton_add, pushButton_edit);
        QWidget::setTabOrder(pushButton_edit, pushButton_remove);
        QWidget::setTabOrder(pushButton_remove, comboBox_p_arch);
        QWidget::setTabOrder(comboBox_p_arch, comboBox_p_format);
        QWidget::setTabOrder(comboBox_p_format, pushButton_generate);
        QWidget::setTabOrder(pushButton_generate, treeWidget_payloadconfig);
        QMetaObject::connectSlotsByName(PayloadProfiler);
        retranslateUi(PayloadProfiler);
    }

    void retranslateUi(QDialog *PayloadProfiler)
    {
        PayloadProfiler->setWindowTitle(QCoreApplication::translate("PayloadProfiler", "Payload Profiler"));
        groupBox->setTitle(QString());
        pushButton_generate->setToolTip(QCoreApplication::translate("PayloadProfiler", "<html><head/><body><p>Generate the above payload from the selected payload profile</p></body></html>"));
        pushButton_generate->setText(QCoreApplication::translate("PayloadProfiler", "Generate ..."));
        pushButton_add->setToolTip(QCoreApplication::translate("PayloadProfiler", "<html><head/><body><p>Add new C4 payload profile</p></body></html>"));
        pushButton_add->setText(QCoreApplication::translate("PayloadProfiler", " Add Profile"));
        pushButton_remove->setToolTip(QCoreApplication::translate("PayloadProfiler", "<html><head/><body><p>Delete selected payload profile</p></body></html>"));
        pushButton_remove->setText(QCoreApplication::translate("PayloadProfiler", " Delete Profile"));
        pushButton_edit->setToolTip(QCoreApplication::translate("PayloadProfiler", "<html><head/><body><p>Edit selected payload profile (select the profile name for editing)</p></body></html>"));
        pushButton_edit->setText(QCoreApplication::translate("PayloadProfiler", " Edit Profile"));
        label_14->setText(QCoreApplication::translate("PayloadProfiler", "NOTE: All payloads avoid EDR hooks and use dynamic syscall execution"));
    }
};
} // namespace Ui
