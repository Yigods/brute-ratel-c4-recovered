// PayloadProfiler - generated from the recovered commander symbols and Qt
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

namespace Ui { class PayloadProfiler; }

class PayloadProfiler : public QDialog {
    Q_OBJECT
public:
public:
    explicit PayloadProfiler(QWidget *parent = nullptr);
    ~PayloadProfiler();
    Ui::PayloadProfiler *ui;
    void addChildTree(QTreeWidgetItem*, QJsonObject);
    void findPayloadType(QTreeWidgetItem*);
    void payloadConfigSender(int, int);
    void setLastSavedDirectory(QString);
    void on_pushButton_add_clicked();
    void on_pushButton_edit_clicked();
    void on_pushButton_remove_clicked();
    void on_pushButton_generate_clicked();
    void on_comboBox_p_arch_currentTextChanged(QString const&);
};
