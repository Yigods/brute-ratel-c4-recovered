// UserActivity - generated from the recovered commander symbols and Qt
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

namespace Ui { class UserActivity; }

class UserActivity : public QDialog {
    Q_OBJECT
public:
    explicit UserActivity(QJsonObject activity = QJsonObject(), QWidget *parent = nullptr);
    ~UserActivity();
    Ui::UserActivity *ui;
    void addChildTree(QTreeWidgetItem *parent, QJsonObject obj);
    void loadUserActivity(QJsonObject obj);
    void setLastSavedDirectory(QString dir);
    void on_pushButton_export_clicked();
    void on_comboBox_userlist_currentIndexChanged(QString const& text);
private:
    QJsonObject m_activity;
    QString m_lastSavedDirectory;
    QStringList m_loadedKeys;
};
