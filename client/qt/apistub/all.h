// API stub header for Qt-derived framework types used by BruteVarManager and
// the custom widgets.  In the original build these come from the Brute Ratel
// Qt framework (controlcentre / badger terminal / session manager classes);
// only the declarations needed by the reconstructed sources are kept here.
#pragma once
#include <QObject>
#include <QWidget>
#include <QString>
#include <QJsonObject>
#include <QJsonArray>
#include <QVariant>
#include <QWebSocket>
#include <QWebSocketServer>
#include <QTimer>
#include <QTextEdit>
#include <QDialog>

// The original commander uses a compact per-badger stylesheet/colour object
// (BadgerStyles) that stores the terminal / table colours.
class BadgerStyles {
public:
    BadgerStyles();
    void setGlobalStyleSheet(QString size, QString family);
    QString badgerStyleSheet;
    int applicationFontSize;
};

class QSystemTrayIcon;
class QTableWidget;
class QTreeWidget;
class QTreeWidgetItem;
class QMenu;
class QAction;
class QListWidget;
class QListWidgetItem;
class QLabel;
class QTabWidget;
class QVBoxLayout;
class QHBoxLayout;
class QGridLayout;
class QComboBox;
class QLineEdit;
class QSpinBox;
class QCheckBox;
class QPushButton;
class QToolButton;
class QRadioButton;
class QButtonGroup;
class QPlainTextEdit;
class QTextEdit;
class QTableWidgetItem;
class QJsonValue;
class QJsonDocument;
class QFileDialog;
class QMessageBox;
class QInputDialog;
class QHeaderView;
class QScrollBar;
class QMimeData;
class QDrag;
class QClipboard;
class QWidget;
class QWebSocket;
class QNetworkReply;
class QNetworkAccessManager;
class QSslError;
class QSslConfiguration;
class QSplashScreen;
class QStyle;
class QPainter;
class QStyledItemDelegate;

// placeholder names used as forward references in the decompiled method
// signatures of the original commander.
class BruteVarManager {
public:
    BruteVarManager();
};

class BruteObject : public QObject {
    Q_OBJECT
public:
    explicit BruteObject(QObject *parent = nullptr) : QObject(parent) {}
};

// A small helper mirroring the original's argument handler base: the commander
// keeps a per-badger session object with the states/sleep/jitter of a badger.
class BadgerObject : public QObject {
    Q_OBJECT
public:
    explicit BadgerObject(QObject *parent = nullptr) : QObject(parent) {}
    QJsonObject data;
};


// Minimal helper record matching the per-command entry used by the original
// commander help map.  AddAutoruns only consumes the required-argument count
// (decompiled at value offset +48); the remaining QString slots are kept for
// layout/ABI parity with the original QMap<QString, BadgerHelpManager>.
class BadgerHelpManager {
public:
    BadgerHelpManager() : minArgs(0) {}
    QString help0, help1, help2, help3, help4, help5;
    int minArgs;
    QString help6;
};
