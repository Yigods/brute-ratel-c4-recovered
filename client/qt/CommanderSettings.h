// CommanderSettings - generated from the recovered commander symbols and Qt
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

namespace Ui { class CommanderSettings; }

class CommanderSettings : public QDialog {
    Q_OBJECT
public:
public:
    explicit CommanderSettings(QWidget *parent = nullptr);
    ~CommanderSettings();
    Ui::CommanderSettings *ui;
    void changeTheme();
    void setLastSavedDirectory(QString);
    void configureBadgerColumns(QJsonObject);
    void on_pushButton_save_clicked();
    void on_pushButton_reset_clicked();
    void on_pushButton_browse_clicked();
    void on_pushButton_refresh_clicked();
    void on_pushButton_column_save_clicked();
};
