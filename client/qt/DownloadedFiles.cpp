// DownloadedFiles - reconstructed from commander binary symbols and decompilation.
#include "DownloadedFiles.h"
#include "MessageInfoWindow.h"
#include <QAction>
#include <QFileDialog>
#include <QGridLayout>
#include <QHeaderView>
#include <QIcon>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonValue>
#include <QMenu>
#include <QTreeWidget>
#include <QTreeWidgetItem>

DownloadedFiles::DownloadedFiles(QWidget *parent) : QWidget(parent) {
    if (objectName().isEmpty())
        setObjectName(QString::fromUtf8("DownloadedFiles"));
    resize(400, 300);
    setStyleSheet(QString());
    QGridLayout *layout = new QGridLayout(this);
    layout->setObjectName(QString::fromUtf8("gridLayout"));
    QTreeWidget *tree = new QTreeWidget(this);
    QTreeWidgetItem *headerItem = new QTreeWidgetItem();
    headerItem->setData(0, Qt::DisplayRole, QString::fromUtf8("1"));
    tree->setHeaderItem(headerItem);
    tree->setObjectName(QString::fromUtf8("treeWidget"));
    tree->setStyleSheet(QString());
    tree->setFrameShape(QFrame::NoFrame);
    layout->addWidget(tree, 1, 0, 1, 2);
    setWindowTitle(QString::fromUtf8("Form"));
    QMetaObject::connectSlotsByName(this);
    tree->setColumnCount(3);
    QJsonObject logs = property("_log_object").toJsonObject();
    if (logs.isEmpty())
        logs = property("_logs").toJsonObject();
    if (logs.contains(QString::fromUtf8("logs"))) {
        tree->setHeaderLabels(QStringList() << QString::fromUtf8("Logs")
                                            << QString::fromUtf8("Description")
                                            << QString::fromUtf8("Size (bytes)"));
    }
    tree->header()->setSectionResizeMode(QHeaderView::ResizeToContents);
    tree->setContextMenuPolicy(Qt::CustomContextMenu);
    connect(tree, &QTreeWidget::customContextMenuRequested, this, &DownloadedFiles::downloadMenu);
    // recovered partial: original ctor took (QWebSocket*, QJsonObject logs);
    // generated header exposes only QWidget*, so logs/ws use dynamic properties.
}

void DownloadedFiles::addChildTree(QTreeWidgetItem *parent, QJsonObject obj) {
    if (!parent)
        return;
    const QJsonArray dirs = obj.value(QString::fromUtf8("dir")).toArray();
    for (const QJsonValue &value : dirs) {
        const QString dir = value.toString();
        QTreeWidgetItem *item = new QTreeWidgetItem();
        item->setData(0, Qt::DisplayRole, dir);
        item->setData(1, Qt::DisplayRole, QString::fromUtf8("dir"));
        parent->addChild(item);
        addChildTree(item, obj.value(dir).toObject());
    }
    const QJsonObject files = obj.value(QString::fromUtf8("file")).toObject();
    const QStringList keys = files.keys();
    for (const QString &key : keys) {
        QTreeWidgetItem *item = new QTreeWidgetItem();
        item->setData(0, Qt::DisplayRole, key);
        item->setData(1, Qt::DisplayRole, QString::fromUtf8("file"));
        item->setData(2, Qt::DisplayRole, files.value(key).toString());
        parent->addChild(item);
    }
}

void DownloadedFiles::downloadMenu(QPoint const& pos) {
    QTreeWidget *tree = findChild<QTreeWidget *>(QString::fromUtf8("treeWidget"));
    if (!tree)
        return;
    tree->blockSignals(true);
    QTreeWidgetItem *item = tree->itemAt(pos);
    if (!item) {
        tree->blockSignals(false);
        return;
    }
    tree->blockSignals(false);
    if (item->data(1, Qt::DisplayRole).toString() == QString::fromUtf8("dir"))
        return;

    QMenu *menu = new QMenu(this);
    QString prefix = tree->headerItem()
        ? tree->headerItem()->data(0, Qt::DisplayRole).toString()
        : QString();
    if (prefix == QString::fromUtf8("Logs"))
        prefix = QString::fromUtf8("logs/");
    const QString itemText = item->data(0, Qt::DisplayRole).toString();
    QString path;
    QTreeWidgetItem *parent = item->parent();
    if (parent) {
        path = prefix + parent->data(0, Qt::DisplayRole).toString()
               + QString::fromUtf8("/") + itemText;
    } else {
        path = prefix + itemText;
    }
    const QString ext = itemText.split(QString::fromUtf8(".")).last();
    static const QStringList viewExts = {
        QString::fromUtf8("jpg"), QString::fromUtf8("png"), QString::fromUtf8("jpeg"),
        QString::fromUtf8("bmp"), QString::fromUtf8("txt"), QString::fromUtf8("log"),
        QString::fromUtf8("ps1"), QString::fromUtf8("bat"), QString::fromUtf8("sh"),
        QString::fromUtf8("key"), QString::fromUtf8("pem"), QString::fromUtf8("crt"),
        QString::fromUtf8("conf"), QString::fromUtf8("xml"), QString::fromUtf8("config"),
        QString::fromUtf8("sql"), QString::fromUtf8("html"), QString::fromUtf8("csv"),
        QString::fromUtf8("html5"), QString::fromUtf8("asp"), QString::fromUtf8("htm"),
        QString::fromUtf8("manifest"), QString::fromUtf8("yml"), QString::fromUtf8("readme"),
        QString::fromUtf8("ini")
    };
    if (viewExts.contains(ext)) {
        QAction *viewAction = menu->addAction(QString::fromUtf8("View"));
        viewAction->setIcon(QIcon(QString::fromUtf8(":/icons/eye.png")));
        const QString viewPath = path;
        connect(viewAction, &QAction::triggered, this, [this, viewPath]() {
            viewFile(viewPath);
        });
    }
    QAction *downloadAction = menu->addAction(QString::fromUtf8("Download"));
    downloadAction->setIcon(QIcon(QString::fromUtf8(":/icons/download.png")));
    const QString downloadName = itemText;
    const QString downloadPath = path;
    connect(downloadAction, &QAction::triggered, this, [this, downloadName, downloadPath]() {
        getFile(downloadName, downloadPath);
    });
    menu->popup(tree->viewport()->mapToGlobal(pos));
}

void DownloadedFiles::sendWMessage(QJsonObject obj) {
    QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>());
    if (!ws)
        return;
    const QString msg = QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Compact));
    ws->sendTextMessage(msg);
}

void DownloadedFiles::configureLogObject(QJsonObject obj) {
    QTreeWidget *tree = findChild<QTreeWidget *>(QString::fromUtf8("treeWidget"));
    if (!tree)
        return;
    tree->clear();
    const QJsonArray dirs = obj.value(QString::fromUtf8("dir")).toArray();
    for (const QJsonValue &value : dirs) {
        const QString dir = value.toString();
        QTreeWidgetItem *item = new QTreeWidgetItem(tree, 0);
        item->setData(0, Qt::DisplayRole, dir);
        item->setData(1, Qt::DisplayRole, QString::fromUtf8("dir"));
        addChildTree(item, obj.value(dir).toObject());
    }
    const QJsonObject files = obj.value(QString::fromUtf8("file")).toObject();
    const QStringList keys = files.keys();
    for (const QString &key : keys) {
        QTreeWidgetItem *item = new QTreeWidgetItem(tree, 0);
        item->setData(0, Qt::DisplayRole, key);
        item->setData(1, Qt::DisplayRole, QString::fromUtf8("file"));
        item->setData(2, Qt::DisplayRole, files.value(key).toString());
    }
}

void DownloadedFiles::setLastSavedDirectory(QString dir) {
    setProperty("_last_saved_directory", dir);
}

void DownloadedFiles::getFile(QString filename, QString logView) {
    const QString dir = QFileDialog::getExistingDirectory(
        this, QString::fromUtf8("Save to folder"), property("_last_saved_directory").toString(),
        QFileDialog::DontUseNativeDialog);
    QString path = dir;
    path += QString::fromUtf8("/") + filename;
    if (path.isEmpty())
        return;
    QJsonObject obj;
    obj.insert(QString::fromUtf8("task"), 23);
    obj.insert(QString::fromUtf8("log_view"), logView);
    obj.insert(QString::fromUtf8("path"), path);
    sendWMessage(obj);
}

void DownloadedFiles::viewFile(QString path) {
    QJsonObject obj;
    obj.insert(QString::fromUtf8("task"), 23);
    obj.insert(QString::fromUtf8("log_view"), path);
    obj.insert(QString::fromUtf8("path"), QString());
    sendWMessage(obj);
}
