// Reconstructed from Ui_UserActivity::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QComboBox>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QGridLayout>

namespace Ui {
class UserActivity {
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_2;
    QLabel *label;
    QComboBox *comboBox_userlist;
    QPushButton *pushButton_export;
    QTreeWidget *treeWidget_useractivity;

    void setupUi(QDialog *UserActivity)
    {
        if (UserActivity->objectName().isEmpty())
            UserActivity->setObjectName(QString::fromUtf8("UserActivity"));
        UserActivity->resize(670, 360);
        gridLayout = new QGridLayout(UserActivity);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox = new QGroupBox(UserActivity);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_2 = new QGridLayout(groupBox);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMaximumSize(16777215, 16777215);
        gridLayout_2->addWidget(label, 0, 0);
        comboBox_userlist = new QComboBox(groupBox);
        comboBox_userlist->setObjectName(QString::fromUtf8("comboBox_userlist"));
        comboBox_userlist->setSizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Fixed);
        gridLayout_2->addWidget(comboBox_userlist, 0, 1);
        pushButton_export = new QPushButton(groupBox);
        pushButton_export->setObjectName(QString::fromUtf8("pushButton_export"));
        gridLayout_2->addWidget(pushButton_export, 0, 2);
        treeWidget_useractivity = new QTreeWidget(groupBox);
        treeWidget_useractivity->setObjectName(QString::fromUtf8("treeWidget_useractivity"));
        treeWidget_useractivity->setFocusPolicy(Qt::TabFocus);
        treeWidget_useractivity->setFrameShape(QFrame::NoFrame);
        treeWidget_useractivity->setLineWidth(1);
        treeWidget_useractivity->setColumnCount(0);
        gridLayout_2->addWidget(treeWidget_useractivity, 1, 0, 1, 3);
        gridLayout->addWidget(groupBox, 0, 0);
        QMetaObject::connectSlotsByName(UserActivity);
        retranslateUi(UserActivity);
    }

    void retranslateUi(QDialog *UserActivity)
    {
        UserActivity->setWindowTitle(QCoreApplication::translate("UserActivity", "Operator Activity"));
        groupBox->setTitle(QString());
        label->setText(QCoreApplication::translate("UserActivity", "Select User"));
        pushButton_export->setToolTip(QCoreApplication::translate("UserActivity", "<html><head/><body><p>Export User Activity to CSV. Some options might not be exported to avoid text cluttering</p></body></html>"));
        pushButton_export->setText(QCoreApplication::translate("UserActivity", "Export To CSV ..."));
    }
};
} // namespace Ui
