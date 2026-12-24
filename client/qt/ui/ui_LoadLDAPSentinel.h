// Reconstructed from Ui_LoadLDAPSentinel::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QSpacerItem>

namespace Ui {
class LoadLDAPSentinel {
public:
    QGridLayout *gridLayout;
    QComboBox *comboBox_badgerId;
    QSpacerItem *spacerItem_2;
    QGroupBox *groupBox_filter;
    QGridLayout *gridLayout_3;
    QLineEdit *lineEdit_queryfilter;
    QComboBox *comboBox_filtertype;
    QRadioButton *radioButton_custom;
    QPushButton *pushButton_run;
    QRadioButton *radioButton_all;
    QCheckBox *checkBox_isForest;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_4;
    QLabel *label;
    QLineEdit *lineEdit_fqdn;
    QLabel *label_2;
    QLineEdit *lineEdit_rawquery;
    QPushButton *pushButton_run_2;
    QGroupBox *groupBox_category;
    QGridLayout *gridLayout_2;
    QRadioButton *radioButton_gpo;
    QRadioButton *radioButton_user;
    QRadioButton *radioButton_group;
    QRadioButton *radioButton_spn;
    QRadioButton *radioButton_computer;

    void setupUi(QWidget *LoadLDAPSentinel)
    {
        if (LoadLDAPSentinel->objectName().isEmpty())
            LoadLDAPSentinel->setObjectName(QString::fromUtf8("LoadLDAPSentinel"));
        LoadLDAPSentinel->resize(745, 228);
        LoadLDAPSentinel->setMaximumSize(16777215, 16777215);
        LoadLDAPSentinel->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        gridLayout = new QGridLayout(LoadLDAPSentinel);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        comboBox_badgerId = new QComboBox(LoadLDAPSentinel);
        comboBox_badgerId->setObjectName(QString::fromUtf8("comboBox_badgerId"));
        gridLayout->addWidget(comboBox_badgerId, 0, 0);
        spacerItem_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);
        gridLayout->addItem(spacerItem_2, 4, 0, 1, 2);
        groupBox_filter = new QGroupBox(LoadLDAPSentinel);
        groupBox_filter->setObjectName(QString::fromUtf8("groupBox_filter"));
        groupBox_filter->setFlat(true);
        gridLayout_3 = new QGridLayout(groupBox_filter);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        lineEdit_queryfilter = new QLineEdit(groupBox_filter);
        lineEdit_queryfilter->setObjectName(QString::fromUtf8("lineEdit_queryfilter"));
        lineEdit_queryfilter->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_3->addWidget(lineEdit_queryfilter, 1, 3);
        comboBox_filtertype = new QComboBox(groupBox_filter);
        comboBox_filtertype->setObjectName(QString::fromUtf8("comboBox_filtertype"));
        gridLayout_3->addWidget(comboBox_filtertype, 1, 1);
        radioButton_custom = new QRadioButton(groupBox_filter);
        radioButton_custom->setObjectName(QString::fromUtf8("radioButton_custom"));
        radioButton_custom->setMaximumSize(16777215, 16777215);
        gridLayout_3->addWidget(radioButton_custom, 1, 0);
        pushButton_run = new QPushButton(groupBox_filter);
        pushButton_run->setObjectName(QString::fromUtf8("pushButton_run"));
        pushButton_run->setMaximumSize(50, 16777215);
        pushButton_run->setIcon(QIcon(QString::fromUtf8(":/icons/run.png")));
        pushButton_run->setFlat(false);
        gridLayout_3->addWidget(pushButton_run, 1, 4);
        radioButton_all = new QRadioButton(groupBox_filter);
        radioButton_all->setObjectName(QString::fromUtf8("radioButton_all"));
        gridLayout_3->addWidget(radioButton_all, 0, 0, 1, 5);
        checkBox_isForest = new QCheckBox(groupBox_filter);
        checkBox_isForest->setObjectName(QString::fromUtf8("checkBox_isForest"));
        gridLayout_3->addWidget(checkBox_isForest, 3, 0, 1, 5);
        gridLayout->addWidget(groupBox_filter, 0, 1, 2, 1);
        groupBox = new QGroupBox(LoadLDAPSentinel);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        gridLayout_4 = new QGridLayout(groupBox);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        gridLayout_4->addWidget(label, 0, 0);
        lineEdit_fqdn = new QLineEdit(groupBox);
        lineEdit_fqdn->setObjectName(QString::fromUtf8("lineEdit_fqdn"));
        lineEdit_fqdn->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_4->addWidget(lineEdit_fqdn, 0, 1);
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        gridLayout_4->addWidget(label_2, 1, 0);
        lineEdit_rawquery = new QLineEdit(groupBox);
        lineEdit_rawquery->setObjectName(QString::fromUtf8("lineEdit_rawquery"));
        lineEdit_rawquery->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_4->addWidget(lineEdit_rawquery, 1, 1);
        pushButton_run_2 = new QPushButton(groupBox);
        pushButton_run_2->setObjectName(QString::fromUtf8("pushButton_run_2"));
        pushButton_run_2->setMaximumSize(50, 16777215);
        {
            QFont font;
            font.setPointSize(9);
            pushButton_run_2->setFont(font);
        }
        pushButton_run_2->setIcon(QIcon(QString::fromUtf8(":/icons/run.png")));
        pushButton_run_2->setFlat(false);
        gridLayout_4->addWidget(pushButton_run_2, 0, 2, 2, 1);
        gridLayout->addWidget(groupBox, 2, 1);
        groupBox_category = new QGroupBox(LoadLDAPSentinel);
        groupBox_category->setObjectName(QString::fromUtf8("groupBox_category"));
        groupBox_category->setMaximumSize(16777215, 200);
        groupBox_category->setFlat(true);
        gridLayout_2 = new QGridLayout(groupBox_category);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        radioButton_gpo = new QRadioButton(groupBox_category);
        radioButton_gpo->setObjectName(QString::fromUtf8("radioButton_gpo"));
        gridLayout_2->addWidget(radioButton_gpo, 3, 0);
        radioButton_user = new QRadioButton(groupBox_category);
        radioButton_user->setObjectName(QString::fromUtf8("radioButton_user"));
        gridLayout_2->addWidget(radioButton_user, 0, 0);
        radioButton_group = new QRadioButton(groupBox_category);
        radioButton_group->setObjectName(QString::fromUtf8("radioButton_group"));
        gridLayout_2->addWidget(radioButton_group, 4, 0);
        radioButton_spn = new QRadioButton(groupBox_category);
        radioButton_spn->setObjectName(QString::fromUtf8("radioButton_spn"));
        gridLayout_2->addWidget(radioButton_spn, 2, 0);
        radioButton_computer = new QRadioButton(groupBox_category);
        radioButton_computer->setObjectName(QString::fromUtf8("radioButton_computer"));
        gridLayout_2->addWidget(radioButton_computer, 5, 0);
        gridLayout->addWidget(groupBox_category, 1, 0, 2, 1);
        QWidget::setTabOrder(comboBox_badgerId, radioButton_user);
        QWidget::setTabOrder(radioButton_user, radioButton_spn);
        QWidget::setTabOrder(radioButton_spn, radioButton_gpo);
        QWidget::setTabOrder(radioButton_gpo, radioButton_group);
        QWidget::setTabOrder(radioButton_group, radioButton_computer);
        QWidget::setTabOrder(radioButton_computer, radioButton_all);
        QWidget::setTabOrder(radioButton_all, radioButton_custom);
        QWidget::setTabOrder(radioButton_custom, comboBox_filtertype);
        QWidget::setTabOrder(comboBox_filtertype, lineEdit_queryfilter);
        QWidget::setTabOrder(lineEdit_queryfilter, pushButton_run);
        QWidget::setTabOrder(pushButton_run, checkBox_isForest);
        QWidget::setTabOrder(checkBox_isForest, lineEdit_fqdn);
        QWidget::setTabOrder(lineEdit_fqdn, lineEdit_rawquery);
        QWidget::setTabOrder(lineEdit_rawquery, pushButton_run_2);
        QMetaObject::connectSlotsByName(LoadLDAPSentinel);
        retranslateUi(LoadLDAPSentinel);
    }

    void retranslateUi(QWidget *LoadLDAPSentinel)
    {
        LoadLDAPSentinel->setWindowTitle(QCoreApplication::translate("LoadLDAPSentinel", "LDAP Sentinel"));
        groupBox_filter->setTitle(QString());
        lineEdit_queryfilter->setText(QString());
        lineEdit_queryfilter->setPlaceholderText(QCoreApplication::translate("LoadLDAPSentinel", "Enter query filter"));
        radioButton_custom->setText(QCoreApplication::translate("LoadLDAPSentinel", "Prebuilt query"));
        pushButton_run->setToolTip(QCoreApplication::translate("LoadLDAPSentinel", "<html><head/><body><p>Run query for this forest or domain</p></body></html>"));
        pushButton_run->setText(QString());
        radioButton_all->setText(QCoreApplication::translate("LoadLDAPSentinel", "Re&quest all user information from current domain"));
        checkBox_isForest->setText(QCoreApplication::translate("LoadLDAPSentinel", "Forest (Default action is to run on the current domain)"));
        groupBox->setTitle(QString());
        label->setText(QCoreApplication::translate("LoadLDAPSentinel", "FQDN"));
        lineEdit_fqdn->setText(QString());
        lineEdit_fqdn->setPlaceholderText(QCoreApplication::translate("LoadLDAPSentinel", "Full Domain Name"));
        label_2->setText(QCoreApplication::translate("LoadLDAPSentinel", "LDAP Query"));
        lineEdit_rawquery->setPlaceholderText(QCoreApplication::translate("LoadLDAPSentinel", "eg. (&(objectClass=user)(objectCategory=person)(servicePrincipalName=*))"));
        pushButton_run_2->setToolTip(QCoreApplication::translate("LoadLDAPSentinel", "<html><head/><body><p>Run query for the entered FQDN</p></body></html>"));
        pushButton_run_2->setText(QString());
        groupBox_category->setTitle(QString());
        radioButton_gpo->setText(QCoreApplication::translate("LoadLDAPSentinel", "GPO Recon"));
        radioButton_user->setText(QCoreApplication::translate("LoadLDAPSentinel", "&User Recon"));
        radioButton_group->setText(QCoreApplication::translate("LoadLDAPSentinel", "&Group Recon"));
        radioButton_spn->setText(QCoreApplication::translate("LoadLDAPSentinel", "SP&N Recon"));
        radioButton_computer->setText(QCoreApplication::translate("LoadLDAPSentinel", "Co&mputer Recon"));
    }
};
} // namespace Ui
