// Reconstructed from Ui_ControlCentrev2::setupUi/retranslateUi decompilation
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
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QDockWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QSpacerItem>

namespace Ui {
class ControlCentrev2 {
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout_7;
    QHBoxLayout *horizontalLayout;
    QToolButton *toolButton_commander;
    QToolButton *toolButton_user;
    QToolButton *toolButton_profile;
    QToolButton *toolButton_server;
    QSpacerItem *spacerItem_7;
    QLabel *label_licensingInfo;
    QLabel *label_status;
    QTabWidget *tabWidget;
    QWidget *tab_listeners;
    QGridLayout *gridLayout_2;
    QTableWidget *tableWidget_listener;
    QWidget *tab_badgers;
    QGridLayout *gridLayout_4;
    QTableWidget *tableWidget_badger;
    QWidget *tab_creds;
    QGridLayout *gridLayout_5;
    QTableWidget *tableWidget_creds;
    QWidget *tab_downloads;
    QGridLayout *gridLayout;
    QLabel *label_2;
    QTableWidget *tableWidget_downloads;
    QStatusBar *statusbar;
    QDockWidget *dockWidget;
    QWidget *dockWidgetContents_6;
    QGridLayout *gridLayout_3;
    QGroupBox *groupBox_dashboard;
    QGridLayout *gridLayout_6;
    QSplitter *splitter_2;
    QSplitter *splitter;
    QGroupBox *groupBox;
    QGridLayout *gridLayout_10;
    QTextEdit *textEdit_eventlogs;
    QLabel *label;
    QGroupBox *groupBox_2;
    QGridLayout *gridLayout_9;
    QTextEdit *textEdit_webactivity;
    QLabel *label_3;
    QGroupBox *groupBox_5;
    QGridLayout *gridLayout_15;
    QTabWidget *tabWidget_pads;
    QWidget *tab_scratchpad;
    QGridLayout *gridLayout_8;
    QGroupBox *groupBox_3;
    QGridLayout *gridLayout_13;
    QPushButton *pushButton_searchback;
    QPushButton *pushButton_scratchpad_clear;
    QLineEdit *lineEdit_searchfree;
    QPushButton *pushButton_scratchpad;
    QPushButton *pushButton_savefile;
    QPushButton *pushButton_psexecview;
    QPushButton *pushButton_serverconfig;
    QPushButton *pushButton_searchforward;
    QTextEdit *textEdit_scratchpad;
    QWidget *tab_badger_q;
    QGridLayout *gridLayout_14;
    QPushButton *pushButton_badgercmdq;
    QSpacerItem *spacerItem_59;
    QTreeWidget *treeWidget_filemeta;
    QWidget *tab_warmongers;
    QGridLayout *gridLayout_16;
    QSplitter *splitter_3;
    QTableWidget *tableWidget_act_users;
    QTableWidget *tableWidget_inact_users;
    QWidget *tab_chatbox;
    QGridLayout *gridLayout_17;
    QPlainTextEdit *plainTextEdit_chatoutput;
    QPushButton *pushButton_schannel;
    QLineEdit *lineEdit_chattext;

    void setupUi(QMainWindow *ControlCentrev2)
    {
        if (ControlCentrev2->objectName().isEmpty())
            ControlCentrev2->setObjectName(QString::fromUtf8("ControlCentrev2"));
        ControlCentrev2->setEnabled(false);
        ControlCentrev2->resize(1471, 474);
        ControlCentrev2->setMinimumSize(0, 0);
        {
            QFont font;
            font.setPointSize(11);
            ControlCentrev2->setFont(font);
        }
        ControlCentrev2->setWindowIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        ControlCentrev2->setDocumentMode(true);
        ControlCentrev2->setDockNestingEnabled(true);
        ControlCentrev2->setDockOptions((QMainWindow::AnimatedDocks | QMainWindow::AllowNestedDocks | QMainWindow::AllowTabbedDocks | QMainWindow::VerticalTabs));
        centralwidget = new QWidget(ControlCentrev2);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        gridLayout_7 = new QGridLayout(centralwidget);
        gridLayout_7->setObjectName(QString::fromUtf8("gridLayout_7"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        toolButton_commander = new QToolButton(centralwidget);
        toolButton_commander->setObjectName(QString::fromUtf8("toolButton_commander"));
        {
            QFont font2;
            font2.setPointSize(11);
            toolButton_commander->setFont(font2);
        }
        toolButton_commander->setIcon(QIcon(QString::fromUtf8(":/logos/br_trans.png")));
        toolButton_commander->setIconSize(QSize(20, 20));
        toolButton_commander->setPopupMode(QToolButton::MenuButtonPopup);
        toolButton_commander->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);
        horizontalLayout->addWidget(toolButton_commander);
        toolButton_user = new QToolButton(centralwidget);
        toolButton_user->setObjectName(QString::fromUtf8("toolButton_user"));
        toolButton_user->setSizePolicy(QSizePolicy::Maximum, QSizePolicy::Fixed);
        toolButton_user->setMinimumSize(0, 0);
        {
            QFont font3;
            font3.setPointSize(11);
            toolButton_user->setFont(font3);
        }
        toolButton_user->setIcon(QIcon(QString::fromUtf8(":/icons/team.png")));
        toolButton_user->setIconSize(QSize(20, 20));
        toolButton_user->setPopupMode(QToolButton::MenuButtonPopup);
        toolButton_user->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);
        toolButton_user->setAutoRaise(false);
        toolButton_user->setArrowType(Qt::NoArrow);
        horizontalLayout->addWidget(toolButton_user);
        toolButton_profile = new QToolButton(centralwidget);
        toolButton_profile->setObjectName(QString::fromUtf8("toolButton_profile"));
        toolButton_profile->setSizePolicy(QSizePolicy::Maximum, QSizePolicy::Fixed);
        toolButton_profile->setMinimumSize(0, 0);
        {
            QFont font4;
            font4.setPointSize(11);
            toolButton_profile->setFont(font4);
        }
        toolButton_profile->setIcon(QIcon(QString::fromUtf8(":/icons/c4.png")));
        toolButton_profile->setIconSize(QSize(20, 20));
        toolButton_profile->setPopupMode(QToolButton::MenuButtonPopup);
        toolButton_profile->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);
        horizontalLayout->addWidget(toolButton_profile);
        toolButton_server = new QToolButton(centralwidget);
        toolButton_server->setObjectName(QString::fromUtf8("toolButton_server"));
        toolButton_server->setSizePolicy(QSizePolicy::Maximum, QSizePolicy::Fixed);
        toolButton_server->setMinimumSize(0, 0);
        {
            QFont font5;
            font5.setPointSize(11);
            toolButton_server->setFont(font5);
        }
        toolButton_server->setIcon(QIcon(QString::fromUtf8(":/icons/host_file.png")));
        toolButton_server->setIconSize(QSize(20, 20));
        toolButton_server->setPopupMode(QToolButton::MenuButtonPopup);
        toolButton_server->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);
        toolButton_server->setAutoRaise(false);
        horizontalLayout->addWidget(toolButton_server);
        spacerItem_7 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);
        horizontalLayout->addItem(spacerItem_7);
        label_licensingInfo = new QLabel(centralwidget);
        label_licensingInfo->setObjectName(QString::fromUtf8("label_licensingInfo"));
        {
            QFont font6;
            font6.setPointSize(11);
            label_licensingInfo->setFont(font6);
        }
        horizontalLayout->addWidget(label_licensingInfo);
        label_status = new QLabel(centralwidget);
        label_status->setObjectName(QString::fromUtf8("label_status"));
        label_status->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Maximum);
        label_status->setMinimumSize(0, 0);
        {
            QFont font7;
            font7.setPointSize(11);
            font7.setWeight(75);
            font7.setUnderline(static_cast<bool>(false));
            font7.setStrikeOut(static_cast<bool>(false));
            label_status->setFont(font7);
        }
        label_status->setFrameShape(QFrame::NoFrame);
        label_status->setFrameShadow(QFrame::Plain);
        label_status->setScaledContents(false);
        label_status->setAlignment(Qt::AlignHCenter | Qt::AlignTop);
        label_status->setTextInteractionFlags(Qt::NoTextInteraction);
        horizontalLayout->addWidget(label_status);
        gridLayout_7->addLayout(horizontalLayout, 0, 0);
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setSizePolicy(QSizePolicy::Minimum, QSizePolicy::Expanding);
        tabWidget->setMaximumSize(16777215, 16777215);
        tabWidget->setAutoFillBackground(false);
        tabWidget->setTabPosition(QTabWidget::North);
        tabWidget->setTabShape(QTabWidget::Rounded);
        tabWidget->setElideMode(Qt::ElideMiddle);
        tabWidget->setDocumentMode(true);
        tabWidget->setMovable(false);
        tabWidget->setTabBarAutoHide(false);
        tab_listeners = new QWidget();
        tab_listeners->setObjectName(QString::fromUtf8("tab_listeners"));
        tab_listeners->setFocusPolicy(Qt::TabFocus);
        gridLayout_2 = new QGridLayout(tab_listeners);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        tableWidget_listener = new QTableWidget(tab_listeners);
        tableWidget_listener->setObjectName(QString::fromUtf8("tableWidget_listener"));
        {
            QTableWidgetItem *item8 = new QTableWidgetItem();
            QFont font8;
            font8.setPointSize(9);
            item8->setFont(font8);
            tableWidget_listener->setHorizontalHeaderItem(0, item8);
        }
        {
            QTableWidgetItem *item9 = new QTableWidgetItem();
            QFont font9;
            font9.setPointSize(9);
            item9->setFont(font9);
            tableWidget_listener->setHorizontalHeaderItem(1, item9);
        }
        {
            QTableWidgetItem *item10 = new QTableWidgetItem();
            QFont font10;
            font10.setPointSize(9);
            item10->setFont(font10);
            tableWidget_listener->setHorizontalHeaderItem(2, item10);
        }
        {
            QTableWidgetItem *item11 = new QTableWidgetItem();
            QFont font11;
            font11.setPointSize(9);
            item11->setFont(font11);
            tableWidget_listener->setHorizontalHeaderItem(3, item11);
        }
        {
            QTableWidgetItem *item12 = new QTableWidgetItem();
            QFont font12;
            font12.setPointSize(9);
            item12->setFont(font12);
            tableWidget_listener->setHorizontalHeaderItem(4, item12);
        }
        {
            QTableWidgetItem *item13 = new QTableWidgetItem();
            QFont font13;
            font13.setPointSize(9);
            item13->setFont(font13);
            tableWidget_listener->setHorizontalHeaderItem(5, item13);
        }
        {
            QTableWidgetItem *item14 = new QTableWidgetItem();
            QFont font14;
            font14.setPointSize(9);
            item14->setFont(font14);
            tableWidget_listener->setHorizontalHeaderItem(6, item14);
        }
        {
            QFont font15;
            font15.setPointSize(10);
            tableWidget_listener->setFont(font15);
        }
        tableWidget_listener->setFocusPolicy(Qt::TabFocus);
        tableWidget_listener->setFrameShape(QFrame::NoFrame);
        tableWidget_listener->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableWidget_listener->setShowGrid(true);
        tableWidget_listener->setSortingEnabled(true);
        tableWidget_listener->verticalHeader()->setVisible(false);
        gridLayout_2->addWidget(tableWidget_listener, 0, 0);
        tabWidget->addTab(tab_listeners, QString());
        tab_badgers = new QWidget();
        tab_badgers->setObjectName(QString::fromUtf8("tab_badgers"));
        tab_badgers->setFocusPolicy(Qt::TabFocus);
        gridLayout_4 = new QGridLayout(tab_badgers);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        gridLayout_4->setContentsMargins(0, 0, 0, 0);
        tableWidget_badger = new QTableWidget(tab_badgers);
        tableWidget_badger->setObjectName(QString::fromUtf8("tableWidget_badger"));
        tableWidget_badger->setHorizontalHeaderItem(0, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(1, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(2, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(3, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(4, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(5, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(6, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(7, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(8, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(9, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(10, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(11, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(12, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(13, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(14, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(15, new QTableWidgetItem());
        tableWidget_badger->setHorizontalHeaderItem(16, new QTableWidgetItem());
        {
            QFont font16;
            font16.setPointSize(10);
            tableWidget_badger->setFont(font16);
        }
        tableWidget_badger->setFocusPolicy(Qt::TabFocus);
        tableWidget_badger->setFrameShape(QFrame::NoFrame);
        tableWidget_badger->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableWidget_badger->setShowGrid(true);
        tableWidget_badger->setGridStyle(Qt::SolidLine);
        tableWidget_badger->setSortingEnabled(true);
        tableWidget_badger->verticalHeader()->setVisible(false);
        gridLayout_4->addWidget(tableWidget_badger, 1, 0);
        tabWidget->addTab(tab_badgers, QString());
        tab_creds = new QWidget();
        tab_creds->setObjectName(QString::fromUtf8("tab_creds"));
        tab_creds->setFocusPolicy(Qt::TabFocus);
        gridLayout_5 = new QGridLayout(tab_creds);
        gridLayout_5->setObjectName(QString::fromUtf8("gridLayout_5"));
        gridLayout_5->setContentsMargins(0, 0, 0, 0);
        tableWidget_creds = new QTableWidget(tab_creds);
        tableWidget_creds->setObjectName(QString::fromUtf8("tableWidget_creds"));
        {
            QTableWidgetItem *item17 = new QTableWidgetItem();
            QFont font17;
            font17.setPointSize(9);
            item17->setFont(font17);
            tableWidget_creds->setHorizontalHeaderItem(0, item17);
        }
        {
            QTableWidgetItem *item18 = new QTableWidgetItem();
            QFont font18;
            font18.setPointSize(9);
            item18->setFont(font18);
            tableWidget_creds->setHorizontalHeaderItem(1, item18);
        }
        {
            QTableWidgetItem *item19 = new QTableWidgetItem();
            QFont font19;
            font19.setPointSize(9);
            item19->setFont(font19);
            tableWidget_creds->setHorizontalHeaderItem(2, item19);
        }
        {
            QTableWidgetItem *item20 = new QTableWidgetItem();
            QFont font20;
            font20.setPointSize(9);
            item20->setFont(font20);
            tableWidget_creds->setHorizontalHeaderItem(3, item20);
        }
        {
            QFont font21;
            font21.setPointSize(10);
            tableWidget_creds->setFont(font21);
        }
        tableWidget_creds->setFocusPolicy(Qt::TabFocus);
        tableWidget_creds->setFrameShape(QFrame::NoFrame);
        tableWidget_creds->setEditTriggers(QAbstractItemView::DoubleClicked);
        tableWidget_creds->setSelectionMode(QAbstractItemView::ExtendedSelection);
        tableWidget_creds->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableWidget_creds->setSortingEnabled(true);
        tableWidget_creds->verticalHeader()->setVisible(false);
        gridLayout_5->addWidget(tableWidget_creds, 0, 0, 1, 2);
        tabWidget->addTab(tab_creds, QString());
        tab_downloads = new QWidget();
        tab_downloads->setObjectName(QString::fromUtf8("tab_downloads"));
        gridLayout = new QGridLayout(tab_downloads);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 4, 0, 0);
        label_2 = new QLabel(tab_downloads);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        gridLayout->addWidget(label_2, 0, 0);
        tableWidget_downloads = new QTableWidget(tab_downloads);
        tableWidget_downloads->setObjectName(QString::fromUtf8("tableWidget_downloads"));
        tableWidget_downloads->setHorizontalHeaderItem(0, new QTableWidgetItem());
        tableWidget_downloads->setHorizontalHeaderItem(1, new QTableWidgetItem());
        tableWidget_downloads->setFrameShape(QFrame::NoFrame);
        tableWidget_downloads->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableWidget_downloads->setGridStyle(Qt::SolidLine);
        tableWidget_downloads->verticalHeader()->setVisible(false);
        gridLayout->addWidget(tableWidget_downloads, 1, 0, 1, 2);
        tabWidget->addTab(tab_downloads, QString());
        gridLayout_7->addWidget(tabWidget, 1, 0);
        ControlCentrev2->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(ControlCentrev2);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        ControlCentrev2->setStatusBar(statusbar);
        dockWidget = new QDockWidget(ControlCentrev2);
        dockWidget->setObjectName(QString::fromUtf8("dockWidget"));
        dockWidget->setMaximumSize(524287, 524287);
        {
            QFont font22;
            font22.setPointSize(11);
            dockWidget->setFont(font22);
        }
        dockWidgetContents_6 = new QWidget();
        dockWidgetContents_6->setObjectName(QString::fromUtf8("dockWidgetContents_6"));
        gridLayout_3 = new QGridLayout(dockWidgetContents_6);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        gridLayout_3->setContentsMargins(0, 0, 0, 0);
        groupBox_dashboard = new QGroupBox(dockWidgetContents_6);
        groupBox_dashboard->setObjectName(QString::fromUtf8("groupBox_dashboard"));
        groupBox_dashboard->setMaximumSize(16777215, 16777215);
        {
            QFont font23;
            font23.setPointSize(11);
            groupBox_dashboard->setFont(font23);
        }
        gridLayout_6 = new QGridLayout(groupBox_dashboard);
        gridLayout_6->setObjectName(QString::fromUtf8("gridLayout_6"));
        gridLayout_6->setContentsMargins(4, 4, 4, 4);
        splitter_2 = new QSplitter(groupBox_dashboard);
        splitter_2->setObjectName(QString::fromUtf8("splitter_2"));
        {
            QFont font24;
            font24.setPointSize(11);
            splitter_2->setFont(font24);
        }
        splitter_2->setOrientation(Qt::Horizontal);
        splitter = new QSplitter(splitter_2);
        splitter->setObjectName(QString::fromUtf8("splitter"));
        {
            QFont font25;
            font25.setPointSize(11);
            splitter->setFont(font25);
        }
        splitter->setOrientation(Qt::Vertical);
        groupBox = new QGroupBox(splitter);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        {
            QFont font26;
            font26.setPointSize(11);
            groupBox->setFont(font26);
        }
        groupBox->setFlat(false);
        gridLayout_10 = new QGridLayout(groupBox);
        gridLayout_10->setObjectName(QString::fromUtf8("gridLayout_10"));
        gridLayout_10->setContentsMargins(0, 0, 0, 0);
        textEdit_eventlogs = new QTextEdit(groupBox);
        textEdit_eventlogs->setObjectName(QString::fromUtf8("textEdit_eventlogs"));
        textEdit_eventlogs->setMinimumSize(0, 0);
        {
            QFont font27;
            font27.setPointSize(11);
            textEdit_eventlogs->setFont(font27);
        }
        textEdit_eventlogs->setFrameShape(QFrame::NoFrame);
        textEdit_eventlogs->setReadOnly(true);
        gridLayout_10->addWidget(textEdit_eventlogs, 1, 0, 2, 1);
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMaximumSize(16777215, 15);
        {
            QFont font28;
            font28.setPointSize(11);
            label->setFont(font28);
        }
        gridLayout_10->addWidget(label, 0, 0, Qt::AlignHCenter);
        splitter->addWidget(groupBox);
        groupBox_2 = new QGroupBox(splitter);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        groupBox_2->setMaximumSize(16777215, 16777215);
        {
            QFont font29;
            font29.setPointSize(11);
            groupBox_2->setFont(font29);
        }
        groupBox_2->setFlat(false);
        gridLayout_9 = new QGridLayout(groupBox_2);
        gridLayout_9->setObjectName(QString::fromUtf8("gridLayout_9"));
        gridLayout_9->setContentsMargins(0, 0, 0, 0);
        textEdit_webactivity = new QTextEdit(groupBox_2);
        textEdit_webactivity->setObjectName(QString::fromUtf8("textEdit_webactivity"));
        textEdit_webactivity->setMinimumSize(0, 0);
        {
            QFont font30;
            font30.setPointSize(11);
            textEdit_webactivity->setFont(font30);
        }
        textEdit_webactivity->setFrameShape(QFrame::NoFrame);
        textEdit_webactivity->setReadOnly(true);
        gridLayout_9->addWidget(textEdit_webactivity, 1, 0, 1, 2);
        label_3 = new QLabel(groupBox_2);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMaximumSize(16777215, 15);
        {
            QFont font31;
            font31.setPointSize(11);
            label_3->setFont(font31);
        }
        gridLayout_9->addWidget(label_3, 0, 0, 1, 2, Qt::AlignHCenter);
        splitter->addWidget(groupBox_2);
        splitter_2->addWidget(splitter);
        groupBox_5 = new QGroupBox(splitter_2);
        groupBox_5->setObjectName(QString::fromUtf8("groupBox_5"));
        {
            QFont font32;
            font32.setPointSize(11);
            groupBox_5->setFont(font32);
        }
        groupBox_5->setFlat(false);
        gridLayout_15 = new QGridLayout(groupBox_5);
        gridLayout_15->setObjectName(QString::fromUtf8("gridLayout_15"));
        gridLayout_15->setContentsMargins(0, 0, 0, 0);
        tabWidget_pads = new QTabWidget(groupBox_5);
        tabWidget_pads->setObjectName(QString::fromUtf8("tabWidget_pads"));
        {
            QFont font33;
            font33.setPointSize(11);
            tabWidget_pads->setFont(font33);
        }
        tabWidget_pads->setDocumentMode(true);
        tab_scratchpad = new QWidget();
        tab_scratchpad->setObjectName(QString::fromUtf8("tab_scratchpad"));
        {
            QFont font34;
            font34.setPointSize(11);
            tab_scratchpad->setFont(font34);
        }
        gridLayout_8 = new QGridLayout(tab_scratchpad);
        gridLayout_8->setObjectName(QString::fromUtf8("gridLayout_8"));
        gridLayout_8->setContentsMargins(0, 0, 0, 0);
        groupBox_3 = new QGroupBox(tab_scratchpad);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
        {
            QFont font35;
            font35.setPointSize(11);
            groupBox_3->setFont(font35);
        }
        groupBox_3->setFlat(true);
        gridLayout_13 = new QGridLayout(groupBox_3);
        gridLayout_13->setObjectName(QString::fromUtf8("gridLayout_13"));
        gridLayout_13->setContentsMargins(0, 2, 0, 0);
        pushButton_searchback = new QPushButton(groupBox_3);
        pushButton_searchback->setObjectName(QString::fromUtf8("pushButton_searchback"));
        pushButton_searchback->setMaximumSize(35, 35);
        {
            QFont font36;
            font36.setPointSize(11);
            pushButton_searchback->setFont(font36);
        }
        pushButton_searchback->setIcon(QIcon(QString::fromUtf8(":/icons/backward.png")));
        pushButton_searchback->setFlat(false);
        gridLayout_13->addWidget(pushButton_searchback, 0, 6);
        pushButton_scratchpad_clear = new QPushButton(groupBox_3);
        pushButton_scratchpad_clear->setObjectName(QString::fromUtf8("pushButton_scratchpad_clear"));
        {
            QFont font37;
            font37.setPointSize(11);
            pushButton_scratchpad_clear->setFont(font37);
        }
        pushButton_scratchpad_clear->setIcon(QIcon(QString::fromUtf8(":/icons/remove_creds.png")));
        pushButton_scratchpad_clear->setFlat(false);
        gridLayout_13->addWidget(pushButton_scratchpad_clear, 0, 1);
        lineEdit_searchfree = new QLineEdit(groupBox_3);
        lineEdit_searchfree->setObjectName(QString::fromUtf8("lineEdit_searchfree"));
        lineEdit_searchfree->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        {
            QFont font38;
            font38.setPointSize(11);
            lineEdit_searchfree->setFont(font38);
        }
        gridLayout_13->addWidget(lineEdit_searchfree, 0, 4);
        pushButton_scratchpad = new QPushButton(groupBox_3);
        pushButton_scratchpad->setObjectName(QString::fromUtf8("pushButton_scratchpad"));
        {
            QFont font39;
            font39.setPointSize(11);
            pushButton_scratchpad->setFont(font39);
        }
        pushButton_scratchpad->setIcon(QIcon(QString::fromUtf8(":/icons/edit.png")));
        gridLayout_13->addWidget(pushButton_scratchpad, 0, 3);
        pushButton_savefile = new QPushButton(groupBox_3);
        pushButton_savefile->setObjectName(QString::fromUtf8("pushButton_savefile"));
        pushButton_savefile->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        {
            QFont font40;
            font40.setPointSize(11);
            pushButton_savefile->setFont(font40);
        }
        pushButton_savefile->setIcon(QIcon(QString::fromUtf8(":/icons/save_doc.png")));
        pushButton_savefile->setIconSize(QSize(20, 20));
        pushButton_savefile->setFlat(false);
        gridLayout_13->addWidget(pushButton_savefile, 0, 7);
        pushButton_psexecview = new QPushButton(groupBox_3);
        pushButton_psexecview->setObjectName(QString::fromUtf8("pushButton_psexecview"));
        {
            QFont font41;
            font41.setPointSize(11);
            pushButton_psexecview->setFont(font41);
        }
        pushButton_psexecview->setIcon(QIcon(QString::fromUtf8(":/icons/psexec_config.png")));
        pushButton_psexecview->setFlat(false);
        gridLayout_13->addWidget(pushButton_psexecview, 0, 2);
        pushButton_serverconfig = new QPushButton(groupBox_3);
        pushButton_serverconfig->setObjectName(QString::fromUtf8("pushButton_serverconfig"));
        {
            QFont font42;
            font42.setPointSize(11);
            pushButton_serverconfig->setFont(font42);
        }
        pushButton_serverconfig->setIcon(QIcon(QString::fromUtf8(":/icons/settings.png")));
        pushButton_serverconfig->setFlat(false);
        gridLayout_13->addWidget(pushButton_serverconfig, 0, 0);
        pushButton_searchforward = new QPushButton(groupBox_3);
        pushButton_searchforward->setObjectName(QString::fromUtf8("pushButton_searchforward"));
        pushButton_searchforward->setMaximumSize(35, 35);
        {
            QFont font43;
            font43.setPointSize(11);
            pushButton_searchforward->setFont(font43);
        }
        pushButton_searchforward->setIcon(QIcon(QString::fromUtf8(":/icons/forward.png")));
        pushButton_searchforward->setFlat(false);
        gridLayout_13->addWidget(pushButton_searchforward, 0, 5);
        gridLayout_8->addWidget(groupBox_3, 0, 0, 1, 9);
        textEdit_scratchpad = new QTextEdit(tab_scratchpad);
        textEdit_scratchpad->setObjectName(QString::fromUtf8("textEdit_scratchpad"));
        {
            QFont font44;
            font44.setPointSize(11);
            textEdit_scratchpad->setFont(font44);
        }
        textEdit_scratchpad->setFrameShape(QFrame::NoFrame);
        textEdit_scratchpad->setReadOnly(true);
        gridLayout_8->addWidget(textEdit_scratchpad, 1, 0, 1, 9);
        tabWidget_pads->addTab(tab_scratchpad, QString());
        tab_badger_q = new QWidget();
        tab_badger_q->setObjectName(QString::fromUtf8("tab_badger_q"));
        gridLayout_14 = new QGridLayout(tab_badger_q);
        gridLayout_14->setObjectName(QString::fromUtf8("gridLayout_14"));
        gridLayout_14->setContentsMargins(0, 2, 0, 0);
        pushButton_badgercmdq = new QPushButton(tab_badger_q);
        pushButton_badgercmdq->setObjectName(QString::fromUtf8("pushButton_badgercmdq"));
        pushButton_badgercmdq->setIcon(QIcon(QString::fromUtf8(":/icons/duration.png")));
        pushButton_badgercmdq->setFlat(false);
        gridLayout_14->addWidget(pushButton_badgercmdq, 0, 0);
        spacerItem_59 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);
        gridLayout_14->addItem(spacerItem_59, 0, 1);
        treeWidget_filemeta = new QTreeWidget(tab_badger_q);
        treeWidget_filemeta->setObjectName(QString::fromUtf8("treeWidget_filemeta"));
        {
            QFont font45;
            font45.setFamily(QString::fromUtf8("Ubuntu"));
            font45.setPointSize(9);
            treeWidget_filemeta->setFont(font45);
        }
        treeWidget_filemeta->setFocusPolicy(Qt::TabFocus);
        treeWidget_filemeta->setFrameShape(QFrame::NoFrame);
        treeWidget_filemeta->setColumnCount(0);
        gridLayout_14->addWidget(treeWidget_filemeta, 1, 0, 1, 2);
        tabWidget_pads->addTab(tab_badger_q, QString());
        tab_warmongers = new QWidget();
        tab_warmongers->setObjectName(QString::fromUtf8("tab_warmongers"));
        gridLayout_16 = new QGridLayout(tab_warmongers);
        gridLayout_16->setObjectName(QString::fromUtf8("gridLayout_16"));
        gridLayout_16->setContentsMargins(0, 0, 0, 0);
        splitter_3 = new QSplitter(tab_warmongers);
        splitter_3->setObjectName(QString::fromUtf8("splitter_3"));
        {
            QFont font46;
            font46.setPointSize(11);
            splitter_3->setFont(font46);
        }
        splitter_3->setOrientation(Qt::Vertical);
        tableWidget_act_users = new QTableWidget(splitter_3);
        tableWidget_act_users->setObjectName(QString::fromUtf8("tableWidget_act_users"));
        {
            QTableWidgetItem *item47 = new QTableWidgetItem();
            QFont font47;
            font47.setPointSize(9);
            item47->setFont(font47);
            tableWidget_act_users->setHorizontalHeaderItem(0, item47);
        }
        {
            QTableWidgetItem *item48 = new QTableWidgetItem();
            QFont font48;
            font48.setPointSize(9);
            item48->setFont(font48);
            tableWidget_act_users->setHorizontalHeaderItem(1, item48);
        }
        tableWidget_act_users->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        tableWidget_act_users->setMinimumSize(320, 0);
        tableWidget_act_users->setMaximumSize(16777215, 16777215);
        {
            QFont font49;
            font49.setPointSize(9);
            tableWidget_act_users->setFont(font49);
        }
        tableWidget_act_users->setFocusPolicy(Qt::TabFocus);
        tableWidget_act_users->setFrameShape(QFrame::NoFrame);
        tableWidget_act_users->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableWidget_act_users->setShowGrid(false);
        tableWidget_act_users->setSortingEnabled(true);
        splitter_3->addWidget(tableWidget_act_users);
        tableWidget_inact_users = new QTableWidget(splitter_3);
        tableWidget_inact_users->setObjectName(QString::fromUtf8("tableWidget_inact_users"));
        {
            QTableWidgetItem *item50 = new QTableWidgetItem();
            QFont font50;
            font50.setPointSize(9);
            item50->setFont(font50);
            tableWidget_inact_users->setHorizontalHeaderItem(0, item50);
        }
        {
            QTableWidgetItem *item51 = new QTableWidgetItem();
            QFont font51;
            font51.setPointSize(9);
            item51->setFont(font51);
            tableWidget_inact_users->setHorizontalHeaderItem(1, item51);
        }
        tableWidget_inact_users->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        tableWidget_inact_users->setMinimumSize(320, 0);
        tableWidget_inact_users->setMaximumSize(16777215, 16777215);
        {
            QFont font52;
            font52.setPointSize(9);
            tableWidget_inact_users->setFont(font52);
        }
        tableWidget_inact_users->setFocusPolicy(Qt::TabFocus);
        tableWidget_inact_users->setFrameShape(QFrame::NoFrame);
        tableWidget_inact_users->setSelectionBehavior(QAbstractItemView::SelectRows);
        tableWidget_inact_users->setShowGrid(false);
        tableWidget_inact_users->setSortingEnabled(true);
        splitter_3->addWidget(tableWidget_inact_users);
        gridLayout_16->addWidget(splitter_3, 0, 0);
        tabWidget_pads->addTab(tab_warmongers, QString());
        tab_chatbox = new QWidget();
        tab_chatbox->setObjectName(QString::fromUtf8("tab_chatbox"));
        gridLayout_17 = new QGridLayout(tab_chatbox);
        gridLayout_17->setObjectName(QString::fromUtf8("gridLayout_17"));
        gridLayout_17->setContentsMargins(0, 2, 0, 0);
        plainTextEdit_chatoutput = new QPlainTextEdit(tab_chatbox);
        plainTextEdit_chatoutput->setObjectName(QString::fromUtf8("plainTextEdit_chatoutput"));
        {
            QFont font53;
            font53.setFamily(QString::fromUtf8("Ubuntu"));
            font53.setPointSize(9);
            plainTextEdit_chatoutput->setFont(font53);
        }
        plainTextEdit_chatoutput->setAutoFillBackground(false);
        plainTextEdit_chatoutput->setFrameShape(QFrame::NoFrame);
        plainTextEdit_chatoutput->setReadOnly(true);
        gridLayout_17->addWidget(plainTextEdit_chatoutput, 0, 0);
        pushButton_schannel = new QPushButton(tab_chatbox);
        pushButton_schannel->setObjectName(QString::fromUtf8("pushButton_schannel"));
        {
            QFont font54;
            font54.setFamily(QString::fromUtf8("Ubuntu"));
            font54.setPointSize(9);
            font54.setWeight(75);
            font54.setUnderline(static_cast<bool>(true));
            pushButton_schannel->setFont(font54);
        }
        pushButton_schannel->setCheckable(true);
        pushButton_schannel->setAutoDefault(true);
        pushButton_schannel->setFlat(false);
        gridLayout_17->addWidget(pushButton_schannel, 1, 0);
        lineEdit_chattext = new QLineEdit(tab_chatbox);
        lineEdit_chattext->setObjectName(QString::fromUtf8("lineEdit_chattext"));
        {
            QFont font55;
            font55.setPointSize(9);
            lineEdit_chattext->setFont(font55);
        }
        lineEdit_chattext->setReadOnly(true);
        gridLayout_17->addWidget(lineEdit_chattext, 2, 0);
        tabWidget_pads->addTab(tab_chatbox, QString());
        gridLayout_15->addWidget(tabWidget_pads, 1, 0);
        splitter_2->addWidget(groupBox_5);
        gridLayout_6->addWidget(splitter_2, 0, 0);
        gridLayout_3->addWidget(groupBox_dashboard, 0, 0);
        dockWidget->setWidget(dockWidgetContents_6);
        ControlCentrev2->addDockWidget(Qt::BottomDockWidgetArea, dockWidget);
        QWidget::setTabOrder(tabWidget, tableWidget_listener);
        QWidget::setTabOrder(tableWidget_listener, tableWidget_badger);
        QWidget::setTabOrder(tableWidget_badger, tableWidget_creds);
        QWidget::setTabOrder(tableWidget_creds, tableWidget_downloads);
        QWidget::setTabOrder(tableWidget_downloads, textEdit_eventlogs);
        QWidget::setTabOrder(textEdit_eventlogs, textEdit_webactivity);
        QWidget::setTabOrder(textEdit_webactivity, tabWidget_pads);
        QWidget::setTabOrder(tabWidget_pads, pushButton_serverconfig);
        QWidget::setTabOrder(pushButton_serverconfig, pushButton_scratchpad_clear);
        QWidget::setTabOrder(pushButton_scratchpad_clear, pushButton_psexecview);
        QWidget::setTabOrder(pushButton_psexecview, pushButton_scratchpad);
        QWidget::setTabOrder(pushButton_scratchpad, lineEdit_searchfree);
        QWidget::setTabOrder(lineEdit_searchfree, textEdit_scratchpad);
        QWidget::setTabOrder(textEdit_scratchpad, pushButton_badgercmdq);
        QWidget::setTabOrder(pushButton_badgercmdq, treeWidget_filemeta);
        QWidget::setTabOrder(treeWidget_filemeta, tableWidget_act_users);
        QWidget::setTabOrder(tableWidget_act_users, tableWidget_inact_users);
        QWidget::setTabOrder(tableWidget_inact_users, plainTextEdit_chatoutput);
        QWidget::setTabOrder(plainTextEdit_chatoutput, pushButton_schannel);
        QWidget::setTabOrder(pushButton_schannel, lineEdit_chattext);
        QWidget::setTabOrder(lineEdit_chattext, pushButton_searchback);
        QWidget::setTabOrder(pushButton_searchback, pushButton_searchforward);
        QWidget::setTabOrder(pushButton_searchforward, pushButton_savefile);
        tabWidget->setCurrentIndex(0);
        tabWidget_pads->setCurrentIndex(0);
        QMetaObject::connectSlotsByName(ControlCentrev2);
        retranslateUi(ControlCentrev2);
    }

    void retranslateUi(QMainWindow *ControlCentrev2)
    {
        ControlCentrev2->setWindowTitle(QCoreApplication::translate("ControlCentrev2", "Ratel War Room"));
        toolButton_commander->setText(QCoreApplication::translate("ControlCentrev2", "Commander"));
        toolButton_user->setText(QCoreApplication::translate("ControlCentrev2", "Operator"));
        toolButton_profile->setText(QCoreApplication::translate("ControlCentrev2", "C4 Profiler"));
        toolButton_server->setText(QCoreApplication::translate("ControlCentrev2", "Server"));
        label_licensingInfo->setText(QString());
        label_status->setToolTip(QCoreApplication::translate("ControlCentrev2", "<html><head/><body><p>Shows commander online status when connected to the ratel server.</p><p>Green = Online</p><p>Red = Offline</p></body></html>"));
        label_status->setText(QCoreApplication::translate("ControlCentrev2", ""));
        tabWidget->setToolTip(QString());
        tableWidget_listener->setToolTip(QString());
        tabWidget->setTabText(tabWidget->indexOf(tab_listeners), QCoreApplication::translate("ControlCentrev2", "Listeners"));
        tableWidget_badger->setToolTip(QString());
        tabWidget->setTabText(tabWidget->indexOf(tab_badgers), QCoreApplication::translate("ControlCentrev2", "Badgers"));
        tableWidget_creds->setToolTip(QString());
        tabWidget->setTabText(tabWidget->indexOf(tab_creds), QCoreApplication::translate("ControlCentrev2", "Creds"));
        label_2->setText(QCoreApplication::translate("ControlCentrev2", "*Only image and text files/scripts can be viewed. Other files need downloading. All downloaded files are stored in the 'downloads' directory on the Ratel server"));
        tabWidget->setTabText(tabWidget->indexOf(tab_downloads), QCoreApplication::translate("ControlCentrev2", "Downloads"));
        dockWidget->setWindowTitle(QCoreApplication::translate("ControlCentrev2", "Watchlist"));
        groupBox_dashboard->setTitle(QString());
        groupBox->setTitle(QString());
        textEdit_eventlogs->document()->setMetaInformation(QTextDocument::DocumentTitle, QString());
        label->setText(QCoreApplication::translate("ControlCentrev2", "Event Logs"));
        groupBox_2->setTitle(QString());
        textEdit_webactivity->document()->setMetaInformation(QTextDocument::DocumentTitle, QCoreApplication::translate("ControlCentrev2", "Last Web Activity"));
        label_3->setText(QCoreApplication::translate("ControlCentrev2", "Last Web Activity"));
        groupBox_5->setTitle(QString());
        groupBox_3->setTitle(QString());
        pushButton_searchback->setToolTip(QCoreApplication::translate("ControlCentrev2", "<html><head/><body><p>Search text backward</p></body></html>"));
        pushButton_searchback->setText(QString());
        pushButton_scratchpad_clear->setToolTip(QCoreApplication::translate("ControlCentrev2", "<html><head/><body><p>Clear scratchpad</p></body></html>"));
        pushButton_scratchpad_clear->setText(QString());
        lineEdit_searchfree->setPlaceholderText(QCoreApplication::translate("ControlCentrev2", "Search free text here"));
        pushButton_scratchpad->setToolTip(QCoreApplication::translate("ControlCentrev2", "<html><head/><body><p>Edit scratchpad</p></body></html>"));
        pushButton_scratchpad->setText(QString());
        pushButton_savefile->setToolTip(QCoreApplication::translate("ControlCentrev2", "<html><head/><body><p>Save scratchpad data to file</p></body></html>"));
        pushButton_savefile->setText(QString());
        pushButton_psexecview->setToolTip(QCoreApplication::translate("ControlCentrev2", "<html><head/><body><p>View psexec service configuration</p></body></html>"));
        pushButton_psexecview->setText(QString());
        pushButton_serverconfig->setToolTip(QCoreApplication::translate("ControlCentrev2", "<html><head/><body><p>View server configuration</p></body></html>"));
        pushButton_serverconfig->setText(QString());
        pushButton_searchforward->setToolTip(QCoreApplication::translate("ControlCentrev2", "<html><head/><body><p>Search text forward</p></body></html>"));
        pushButton_searchforward->setText(QString());
        textEdit_scratchpad->setPlaceholderText(QCoreApplication::translate("ControlCentrev2", "Anything written here is saved only locally in memory"));
        tabWidget_pads->setTabText(tabWidget_pads->indexOf(tab_scratchpad), QCoreApplication::translate("ControlCentrev2", "Scratchpad"));
        pushButton_badgercmdq->setToolTip(QCoreApplication::translate("ControlCentrev2", "<html><head/><body><p>View badger's commands queue</p></body></html>"));
        pushButton_badgercmdq->setText(QString());
        tabWidget_pads->setTabText(tabWidget_pads->indexOf(tab_badger_q), QCoreApplication::translate("ControlCentrev2", "Command Queue"));
        tabWidget_pads->setTabText(tabWidget_pads->indexOf(tab_warmongers), QCoreApplication::translate("ControlCentrev2", "Operators"));
        pushButton_schannel->setText(QCoreApplication::translate("ControlCentrev2", "Open Secure Channel"));
        lineEdit_chattext->setPlaceholderText(QCoreApplication::translate("ControlCentrev2", ">"));
        tabWidget_pads->setTabText(tabWidget_pads->indexOf(tab_chatbox), QCoreApplication::translate("ControlCentrev2", "Chatbox"));
    }
};
} // namespace Ui
