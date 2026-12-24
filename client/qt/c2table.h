// c2table - generated from the recovered commander symbols and Qt
// meta-object data (do not edit).
#pragma once
#include <QWidget>
#include <QNetworkAccessManager>
#include <QGridLayout>
#include <QMap>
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

class c2table : public QWidget {
    Q_OBJECT
public:
    explicit c2table(QString url = QString(), QString user = QString(), QString pass = QString(),
                     bool isAdmin = false, QWidget *parent = nullptr);
    ~c2table();
    void onSslError(QNetworkReply *reply, QList<QSslError> errors);
    void add_new_war_room();
    void login_access_response();
    void closeWTab(int index);
private:
    QString m_newUrl;
    QString m_newUser;
    QGridLayout *m_grid = nullptr;
    QTabWidget *m_tabs = nullptr;
    QString m_url;
    QString m_user;
    QString m_pass;
    bool m_isAdmin = false;
    QNetworkAccessManager *m_nam = nullptr;
    QMap<QString, QWebSocket *> m_sockets;
    QMap<QString, QNetworkAccessManager *> m_managers;
};
