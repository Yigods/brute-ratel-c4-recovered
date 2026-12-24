// LsFileExplorer - generated from the recovered commander symbols and Qt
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

namespace Ui { class LsFileExplorer; }

class LsFileExplorer : public QWidget {
    Q_OBJECT
public:
public:
    explicit LsFileExplorer(QWidget *parent = nullptr);
    ~LsFileExplorer();
    Ui::LsFileExplorer *ui;
    void deleteFile(QList<int>);
    void uploadFile(QTreeWidgetItem*);
    void onConnected();
    void onSslErrors(QList<QSslError> const&);
    void copyFileName(QList<int>);
    void deleteFolder(QTreeWidgetItem*);
    void downloadFile(QList<int>);
    void ws_badgerConn();
    void copyFolderName(QTreeWidgetItem*);
    void requestFileList(QString);
    void startPrimaryWorker();
    void getFullParentFilePath(QTreeWidgetItem*, QString*);
    void onTextMessageReceived(QString);
    void setLastSavedDirectory(QString);
    void fileExplorerContextMenu(QPoint const&);
    void on_lineEdit_returnPressed();
    void on_pushButton_close_clicked();
    void fileExplorerFoldersContextMenu(QPoint const&);
    void on_treeWidget_lstree_itemClicked(QTreeWidgetItem*, int);
    void on_lineEdit_searchfile_returnPressed();
    void on_lineEdit_searchfolder_returnPressed();
    void on_treeWidget_lstree_itemDoubleClicked(QTreeWidgetItem*, int);
    void newFolder(QTreeWidgetItem*);
};
