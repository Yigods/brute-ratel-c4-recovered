// BadgerTerminal - generated from the recovered commander symbols and Qt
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

namespace Ui { class BadgerTerminal; }

class BadgerTerminal : public QWidget {
    Q_OBJECT
public:
public:
    explicit BadgerTerminal(QWidget *parent = nullptr);
    ~BadgerTerminal();
    Ui::BadgerTerminal *ui;
    void cmd_parser(QString*);
    bool eventFilter(QObject*, QEvent*) override;
    void help_fuction(QString*, bool);
    void onSslErrors1(QList<QSslError> const&);
    void onSslErrors2(QList<QSslError> const&);
    void sendWMessage(QJsonObject);
    void ws_badgerConn();
    void onRecvConnected();
    void onSendConnected();
    void printErrorOutput(QString);
    void printScreenOutput(QString);
    void startUploadThread();
    void generateRandomString(QString*);
    void on_pushButton_clicked();
    void on_checkBox_wordwrap_clicked();
    void on_lineEdit_cmd_returnPressed();
    void recvSocketTextMessageReceived(QString);
    void sendSocketTextMessageReceived(QString);
    void on_pushButton_remove_bg_clicked();
    void recvSocketBinaryMessageReceived(QByteArray const&);
    void sendSocketBinaryMessageReceived(QByteArray const&);
    void on_lineEdit_search_returnPressed();
    void on_pushButton_search_back_clicked();
    void on_lineEdit_ldapquery_returnPressed();
    void on_pushButton_search_forward_clicked();
    void init_help();
};
