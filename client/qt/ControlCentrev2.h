// ControlCentrev2 - generated from the recovered commander symbols and Qt
// meta-object data (do not edit).
#pragma once
#include <QWidget>
#include <QDialog>
#include <QThread>
#include <QJsonObject>
#include <QWebSocket>
#include <QTreeWidgetItem>
#include <QPoint>
#include <QStringList>
#include <QJsonArray>
#include <QVariant>
#include <QAction>
#include <QNetworkReply>
#include <QList>
#include <QSslError>
#include <QModelIndex>
#include <QListWidgetItem>
#include <QDropEvent>
#include <QPainter>
#include <QStyleOptionViewItem>
#include <QCloseEvent>
#include <QKeyEvent>
#include <QTimer>
#include <QFileDialog>
#include <QMessageBox>
#include <QMenu>
#include <QStandardItemModel>
#include <QTableWidgetItem>
#include <QTableWidget>
#include <QTreeWidget>
#include <QListWidget>
#include <QEvent>
#include <QTabWidget>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QPlainTextEdit>
#include <QTextEdit>
#include <QTabBar>
#include <QToolButton>
#include <QComboBox>
#include <QHeaderView>
#include <QMainWindow>
#include <QItemDelegate>
#include <QAbstractItemView>

namespace Ui { class ControlCentrev2; }

class ControlCentrev2 : public QMainWindow {
    Q_OBJECT
public:
public:
    explicit ControlCentrev2(QWidget *parent = nullptr);
    ~ControlCentrev2();
    Ui::ControlCentrev2 *ui;
    void credParser(QJsonArray);
    void initLogTab();
    void showHosted(QJsonObject);
    void updateBeat();
    void userParser(QJsonObject);
    void badger_load(QList<int>, int);
    void build_stage(int, QString, QString);
    void addChildTree(QTreeWidgetItem*, QJsonObject);
    void badgerParser(QJsonObject);
    void creds_delete(QList<int>);
    void onWConnected();
    void onWSslErrors(QList<QSslError> const&);
    void sendWMessage(QJsonObject);
    void autorunParser(QJsonArray);
    void badgerQParser(QJsonObject);
    void badger_export(QList<int>);
    void badger_remove(QList<int>);
    void downloadsMenu(QPoint const&);
    void enable_stager(int);
    void listener_edit(int);
    void listener_stop(int);
    void payloadParser(QJsonObject);
    void badger_clear_q(QList<int>);
    void disable_stager(int);
    void listenerParser(QJsonObject);
    void show_q_clicked();
    void adduser_clicked();
    void badger_markdead(QList<int>);
    void badger_sentinel(QList<int>);
    void creds_maketoken(QList<int>);
    void deluser_clicked();
    void hideDeadBadgers();
    void onWDisconnected();
    void updateDashboard(QJsonObject);
    void badger_textcolor(QList<int>);
    void kickuser_clicked();
    void listlogs_clicked();
    void mitremap_clicked();
    void add_creds_clicked();
    void badgerContextMenu(QPoint const&);
    void badger_exitthread(QList<int>);
    void badger_resetcolor(QList<int>);
    void downloads_clicked();
    void get_socks_clicked();
    void hideWidgetbyIndex(QWidget*);
    void listener_hostfile(int);
    void showCustomMessage(QString, QString);
    void badger_clickscript(QList<int>);
    void badger_exitprocess(QList<int>);
    void closeWidgetbyIndex(QWidget*);
    void enableShortCutKeys();
    void save_creds_clicked();
    void showhosted_clicked();
    void startPrimaryWorker();
    void listenerContextMenu(QPoint const&);
    void listener_bulk_query(int);
    void listener_changeauth(int);
    void listener_killSwitch(int);
    void onWSMessageReceived(QString);
    void badger_file_explorer(QList<int>);
    void get_rportfwd_clicked();
    void listener_botnet_view(int);
    void useractivity_clicked();
    void viewautoruns_clicked();
    void badger_switch_profile(QList<int>);
    void credentialContextMenu(QPoint const&);
    void enableDohLogs_clicked();
    void listener_stop_webhook(int);
    void showCustomCopyMessage(QString, QString, QString);
    void adddohlistener_clicked();
    void badger_backgroundcolor(QList<int>);
    void badger_process_manager(QList<int>);
    void configureBadgerColumns(QJsonObject);
    void get_tcp_pivots_clicked();
    void listener_start_webhook(int);
    void addhttplistener_clicked();
    void configureDownloadObject(QJsonObject, bool);
    void onSecureMessageReceived(QString);
    void rootPageChanger_clicked();
    void add_badger_token_clicked();
    void load_clickscript_clicked();
    void mitretemactivity_clicked();
    void onSecureChannelConnected();
    void onSecureChannelSslErrors(QList<QSslError> const&);
    void show_badger_auth_clicked();
    void serverConfigurationParser(QJsonObject);
    void listener_payload_generator(int, int, int);
    void on_toolButton_user_clicked();
    void upload_cmd_profile_clicked();
    void onSecureChannelDisconnected();
    void useragentValidation_clicked();
    void view_payload_config_clicked();
    void change_psexec_config_clicked();
    void on_toolButton_server_clicked();
    void on_toolButton_profile_clicked();
    void on_pushButton_savefile_clicked();
    void on_pushButton_schannel_clicked();
    void upload_autorun_profile_clicked();
    void on_toolButton_commander_clicked();
    void on_pushButton_badgercmdq_clicked();
    void on_pushButton_psexecview_clicked();
    void on_pushButton_scratchpad_clicked();
    void on_pushButton_searchback_clicked();
    void on_lineEdit_chattext_returnPressed();
    void on_pushButton_serverconfig_clicked();
    void upload_clickscript_profile_clicked();
    void on_pushButton_searchforward_clicked();
    void on_lineEdit_searchfree_returnPressed();
    void on_pushButton_scratchpad_clear_clicked();
    void on_tableWidget_badger_itemDoubleClicked(QTableWidgetItem*);
    void logParser(QJsonObject);
    void logWriter(QJsonObject);
};
