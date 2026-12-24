// AddAutoruns - generated from the recovered commander symbols and Qt
// meta-object data (do not edit).
#pragma once
#include <QWidget>
#include <QMap>
#include <QRandomGenerator>
#include "apistub/all.h"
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

namespace Ui { class AddAutoruns; }

class AddAutoruns : public QDialog {
    Q_OBJECT
public:
    explicit AddAutoruns(QMap<QString, BadgerHelpManager> helpMap = QMap<QString, BadgerHelpManager>(),
                         QWebSocket *ws = nullptr, QWidget *parent = nullptr);
    ~AddAutoruns();
    Ui::AddAutoruns *ui;
    bool help_fuction(QString *cmd);
    void generateRandomString(QString *out);
    void on_buttonBox_accepted();
private:
    QWebSocket *m_ws = nullptr;
    QMap<QString, BadgerHelpManager> m_helpMap;
    QStringList m_commandList;
    QRandomGenerator *m_rng = nullptr;
};
