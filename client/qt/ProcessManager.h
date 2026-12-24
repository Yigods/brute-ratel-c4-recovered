// ProcessManager - generated from the recovered commander symbols and Qt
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

namespace Ui { class ProcessManager; }

class ProcessManager : public QWidget {
    Q_OBJECT
public:
public:
    explicit ProcessManager(QWidget *parent = nullptr);
    ~ProcessManager();
    Ui::ProcessManager *ui;
    void onConnected();
    void onSslErrors(QList<QSslError> const&);
    void ws_badgerConn();
    void updateInterval();
    void startPrimaryWorker();
    void onTextMessageReceived(QString);
    void on_lineEdit_returnPressed();
    void on_pushButton_kill_clicked();
    void on_pushButton_close_clicked();
    void on_pushButton_spoof_clicked();
    void on_pushButton_steal_clicked();
    void on_pushButton_refresh_clicked();
};
