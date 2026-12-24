// BruteCommander - generated from the recovered commander symbols and Qt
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

namespace Ui { class BruteCommander; }

class BruteCommander : public QMainWindow {
    Q_OBJECT
public:
public:
    explicit BruteCommander(QWidget *parent = nullptr);
    ~BruteCommander();
    Ui::BruteCommander *ui;
    void onSslError(QNetworkReply*, QList<QSslError>);
    void getServerList();
    void login_access_response();
    void on_pushButton_clicked();
    void on_pushButton_login_clicked();
    void on_lineEdit_pass_returnPressed();
    void on_lineEdit_user_returnPressed();
    void on_lineEdit_c2host_returnPressed();
    void on_listWidget_c2list_itemClicked(QListWidgetItem*);
};
