// EditHttpListener - generated from the recovered commander symbols and Qt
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

namespace Ui { class EditHttpListener; }

class EditHttpListener : public QDialog {
    Q_OBJECT
public:
public:
    explicit EditHttpListener(QWidget *parent = nullptr);
    ~EditHttpListener();
    Ui::EditHttpListener *ui;
    void check_fields();
    void on_checkBox_random_clicked();
    void on_pushButton_save_clicked();
    void on_radioButton_ota_clicked();
    void on_radioButton_commauth_clicked();
    void on_checkBox_same_as_bind_clicked();
    void on_pushButton_malleable_request_clicked();
    void on_pushButton_malleable_response_clicked();
    void on_comboBox_execmethod_currentTextChanged(QString const&);
    void on_comboBox_keystrategy_currentTextChanged(QString const&);
    void on_comboBox_mutate_data_method_currentTextChanged(QString const&);
};
