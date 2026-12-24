// LoadLDAPSentinel - generated from the recovered commander symbols and Qt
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

namespace Ui { class LoadLDAPSentinel; }

class LoadLDAPSentinel : public QWidget {
    Q_OBJECT
public:
public:
    explicit LoadLDAPSentinel(QWidget *parent = nullptr);
    ~LoadLDAPSentinel();
    Ui::LoadLDAPSentinel *ui;
    void add_default_filters();
    void on_pushButton_run_clicked();
    void on_radioButton_all_clicked();
    void on_radioButton_gpo_clicked();
    void on_radioButton_spn_clicked();
    void on_pushButton_run_2_clicked();
    void on_radioButton_user_clicked();
    void on_radioButton_group_clicked();
    void on_radioButton_custom_clicked();
    void on_radioButton_computer_clicked();
    void on_lineEdit_rawquery_returnPressed();
    void on_lineEdit_queryfilter_returnPressed();
};
