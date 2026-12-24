// LsFileExplorer - reconstructed from decompilation.
#include "LsFileExplorer.h"
#include "ui/ui_LsFileExplorer.h"
#include <QClipboard>
#include <QGuiApplication>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonValue>
#include <QUrl>
#include <QMenu>
#include <QAction>
#include <QIcon>
#include <QFile>
#include <QFileInfo>
#include <QFileDialog>
#include <QHeaderView>
#include <QMutex>
#include <QDockWidget>
#include <QMap>
#include <QBrush>
#include <QColor>
#include "GetFileName.h"
#include "MessageInfoWindow.h"
#include "RatelWorkerFListThread.h"

namespace {
QWebSocket *lsBadgerWs(LsFileExplorer *self) {
    return qobject_cast<QWebSocket *>(self->property("_badger_ws").value<QObject *>());
}
QWebSocket *lsApiWs(LsFileExplorer *self) {
    return qobject_cast<QWebSocket *>(self->property("_ws").value<QObject *>());
}
void lsSend(LsFileExplorer *self, QWebSocket *ws, const QJsonObject &obj) {
    Q_UNUSED(self);
    if (ws)
        ws->sendTextMessage(QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Compact)));
}
QString lsProp(LsFileExplorer *self, const char *name, const char *fallback = nullptr) {
    const QString v = self->property(name).toString();
    if (!v.isEmpty() || !fallback)
        return v;
    return self->property(fallback).toString();
}
QString lsPrefix(LsFileExplorer *self) {
    QString prefix = self->property("_prefix").toString();
    if (prefix.isEmpty() || prefix == QString::fromUtf8("lstree ")) {
        const QString token = lsProp(self, "_token");
        prefix = QString::fromUtf8("lstree ") + token.left(token.length() / 2) + QString::fromUtf8(" ");
    }
    return prefix;
}
QMap<QString, QTreeWidgetItem *> *lsPathMap(LsFileExplorer *self) {
    return static_cast<QMap<QString, QTreeWidgetItem *> *>(self->property("_path_map").value<void *>());
}
QMap<QTreeWidgetItem *, QJsonArray> *lsCacheMap(LsFileExplorer *self) {
    return static_cast<QMap<QTreeWidgetItem *, QJsonArray> *>(self->property("_cache_map").value<void *>());
}
QMutex *lsMutex(LsFileExplorer *self) {
    return static_cast<QMutex *>(self->property("_map_mutex").value<void *>());
}
QString lsFolderFullPath(LsFileExplorer *self, QTreeWidgetItem *item) {
    QString base;
    if (item) {
        self->getFullParentFilePath(item, &base);
        const QString text = item->text(0);
        if (text.endsWith(QString::fromUtf8("\\")))
            base += text;
        else
            base += text + QString::fromUtf8("\\");
    }
    return base;
}
void lsSendBgrCmd(LsFileExplorer *self, const QString &cmd) {
    QJsonObject bgrCmd;
    bgrCmd.insert(QString::fromUtf8("badger"), lsProp(self, "_badger", "_bgr"));
    bgrCmd.insert(QString::fromUtf8("cmd"), cmd);
    QJsonObject obj;
    obj.insert(QString::fromUtf8("task"), 17);
    obj.insert(QString::fromUtf8("bgr_cmd"), bgrCmd);
    lsSend(self, lsApiWs(self), obj);
}
} // namespace

LsFileExplorer::LsFileExplorer(QWidget *parent) : QWidget(parent), ui(new Ui::LsFileExplorer) {
    ui->setupUi(this);
    QHeaderView *header = ui->tableWidget_lstree->horizontalHeader();
    header->setSectionResizeMode(0, QHeaderView::Stretch);
    header->setSectionResizeMode(1, QHeaderView::Stretch);
    header->setSectionResizeMode(2, QHeaderView::Stretch);
    ui->tableWidget_lstree->setContextMenuPolicy(Qt::CustomContextMenu);
    connect(ui->tableWidget_lstree, &QWidget::customContextMenuRequested,
            this, &LsFileExplorer::fileExplorerContextMenu);
    ui->treeWidget_lstree->setContextMenuPolicy(Qt::CustomContextMenu);
    connect(ui->treeWidget_lstree, &QWidget::customContextMenuRequested,
            this, &LsFileExplorer::fileExplorerFoldersContextMenu);
    connect(ui->lineEdit, &QLineEdit::returnPressed, this, &LsFileExplorer::on_lineEdit_returnPressed);
    connect(ui->lineEdit_searchfile, &QLineEdit::returnPressed,
            this, &LsFileExplorer::on_lineEdit_searchfile_returnPressed);
    connect(ui->lineEdit_searchfolder, &QLineEdit::returnPressed,
            this, &LsFileExplorer::on_lineEdit_searchfolder_returnPressed);
    connect(ui->treeWidget_lstree, &QTreeWidget::itemClicked,
            this, &LsFileExplorer::on_treeWidget_lstree_itemClicked);
    connect(ui->treeWidget_lstree, &QTreeWidget::itemDoubleClicked,
            this, &LsFileExplorer::on_treeWidget_lstree_itemDoubleClicked);
    connect(ui->pushButton_close, &QPushButton::clicked, this, &LsFileExplorer::on_pushButton_close_clicked);

    // recovered partial: original ctor received QWebSocket*, address, user,
    // token, badger, docks map and mutex as arguments; generated header exposes
    // only QWidget*, so these are carried through dynamic properties.
    const QString token = lsProp(this, "_token");
    setProperty("_prefix", QString::fromUtf8("lstree ") + token.left(token.length() / 2) + QString::fromUtf8(" "));

    QWebSocket *bws = new QWebSocket(QString(), QWebSocketProtocol::VersionLatest, this);
    setProperty("_badger_ws", QVariant::fromValue<QObject *>(bws));

    setProperty("_path_map", QVariant::fromValue<void *>(new QMap<QString, QTreeWidgetItem *>()));
    setProperty("_cache_map", QVariant::fromValue<void *>(new QMap<QTreeWidgetItem *, QJsonArray>()));
    setProperty("_map_mutex", QVariant::fromValue<void *>(new QMutex()));

    RatelWorkerFListThread *worker = new RatelWorkerFListThread();
    connect(worker, &RatelWorkerFListThread::worker_request, this, &LsFileExplorer::startPrimaryWorker);
    worker->start();
    setProperty("_worker", QVariant::fromValue<QObject *>(worker));
}

LsFileExplorer::~LsFileExplorer() {
    delete static_cast<QMutex *>(property("_map_mutex").value<void *>());
    delete static_cast<QMap<QTreeWidgetItem *, QJsonArray> *>(property("_cache_map").value<void *>());
    delete static_cast<QMap<QString, QTreeWidgetItem *> *>(property("_path_map").value<void *>());
    delete ui;
}

void LsFileExplorer::onConnected() {
    QWebSocket *bws = lsBadgerWs(this);
    if (bws) {
        connect(bws, &QWebSocket::textMessageReceived, this, &LsFileExplorer::onTextMessageReceived,
                Qt::UniqueConnection);
    }
    QJsonObject creds;
    creds.insert(QString::fromUtf8("user"), lsProp(this, "_user"));
    creds.insert(QString::fromUtf8("token"), lsProp(this, "_token"));
    QJsonObject obj;
    obj.insert(QString::fromUtf8("creds"), creds);
    obj.insert(QString::fromUtf8("task"), 47);
    obj.insert(QString::fromUtf8("bgr"), lsProp(this, "_badger", "_bgr"));
    lsSend(this, bws, obj);
    requestFileList(lsPrefix(this) + QString::fromUtf8("C:\\"));
}

void LsFileExplorer::onSslErrors(QList<QSslError> const&) {
    if (QWebSocket *bws = lsBadgerWs(this))
        bws->ignoreSslErrors();
}

void LsFileExplorer::ws_badgerConn() {
    const QString address = lsProp(this, "_url", "_address");
    const QStringList parts = address.split(QString::fromUtf8("//"));
    const QString host = parts.size() > 1 ? parts.at(1) : (parts.isEmpty() ? QString() : parts.at(0));
    QWebSocket *bws = lsBadgerWs(this);
    if (!bws)
        return;
    connect(bws, &QWebSocket::connected, this, &LsFileExplorer::onConnected, Qt::UniqueConnection);
    connect(bws, QOverload<const QList<QSslError> &>::of(&QWebSocket::sslErrors),
            this, &LsFileExplorer::onSslErrors, Qt::UniqueConnection);
    bws->open(QUrl(QString::fromUtf8("wss://") + host));
}

void LsFileExplorer::startPrimaryWorker() { ws_badgerConn(); }

void LsFileExplorer::getFullParentFilePath(QTreeWidgetItem *item, QString *out) {
    if (!item || !out)
        return;
    if (QTreeWidgetItem *parent = item->parent()) {
        const QString ptext = parent->text(0);
        if (ptext.endsWith(QString::fromUtf8("\\")))
            *out = ptext + *out;
        else
            *out = ptext + QString::fromUtf8("\\") + *out;
        getFullParentFilePath(parent, out);
    }
}

void LsFileExplorer::requestFileList(QString cmd) {
    QJsonObject bgrCmd;
    bgrCmd.insert(QString::fromUtf8("badger"), lsProp(this, "_badger", "_bgr"));
    bgrCmd.insert(QString::fromUtf8("cmd"), cmd);
    QJsonObject obj;
    obj.insert(QString::fromUtf8("task"), 17);
    obj.insert(QString::fromUtf8("bgr_cmd"), bgrCmd);
    lsSend(this, lsApiWs(this), obj);
}

void LsFileExplorer::onTextMessageReceived(QString message) {
    const QStringList lines = message.split(QString::fromUtf8("\n"));
    if (lines.size() <= 1)
        return;
    const QString path = lines.at(0);
    QJsonArray cache;
    QMutex *mutex = lsMutex(this);
    if (mutex) mutex->lock();
    ui->treeWidget_lstree->blockSignals(true);
    ui->tableWidget_lstree->blockSignals(true);
    ui->tableWidget_lstree->setRowCount(0);

    QMap<QString, QTreeWidgetItem *> *pathMap = lsPathMap(this);
    QMap<QTreeWidgetItem *, QJsonArray> *cacheMap = lsCacheMap(this);
    QTreeWidgetItem *folder = pathMap ? pathMap->value(path, nullptr) : nullptr;
    const bool created = (folder == nullptr);
    if (created) {
        folder = new QTreeWidgetItem(0);
        folder->setText(0, path);
    } else {
        const QList<QTreeWidgetItem *> oldChildren = folder->takeChildren();
        for (QTreeWidgetItem *old : oldChildren) {
            if (pathMap) {
                for (auto it = pathMap->begin(); it != pathMap->end();) {
                    if (it.value() == old)
                        it = pathMap->erase(it);
                    else
                        ++it;
                }
            }
            delete old;
        }
    }

    int row = 0;
    for (int i = 1; i < lines.size(); ++i) {
        const QString &line = lines.at(i);
        if (line.isEmpty())
            continue;
        const QStringList parts = line.split(QString::fromUtf8("?"));
        if (parts.size() < 2)
            continue;
        const QString name = parts.at(1);
        if (name == QString::fromUtf8(".") || name == QString::fromUtf8(".."))
            continue;
        if (parts.at(0) == QString::fromUtf8("AA")) {
            QTreeWidgetItem *child = new QTreeWidgetItem(0);
            child->setText(0, name);
            child->setIcon(0, QIcon(QString::fromUtf8(":/icons/folder.png")));
            folder->addChild(child);
        } else {
            QJsonArray entry;
            entry.append(name);
            QTableWidgetItem *nameItem = new QTableWidgetItem(name);
            nameItem->setFlags(nameItem->flags() & ~Qt::ItemIsEditable);
            ui->tableWidget_lstree->setRowCount(row + 1);
            ui->tableWidget_lstree->setItem(row, 0, nameItem);
            if (parts.size() == 3) {
                entry.append(parts.at(2));
                QTableWidgetItem *sizeItem = new QTableWidgetItem(parts.at(2));
                sizeItem->setFlags(sizeItem->flags() & ~Qt::ItemIsEditable);
                ui->tableWidget_lstree->setItem(row, 1, sizeItem);
            } else if (parts.size() == 4) {
                entry.append(parts.at(2));
                entry.append(parts.at(3));
                QTableWidgetItem *dateItem = new QTableWidgetItem(parts.at(2));
                dateItem->setFlags(dateItem->flags() & ~Qt::ItemIsEditable);
                ui->tableWidget_lstree->setItem(row, 1, dateItem);
                QTableWidgetItem *sizeItem = new QTableWidgetItem(parts.at(3));
                sizeItem->setFlags(sizeItem->flags() & ~Qt::ItemIsEditable);
                ui->tableWidget_lstree->setItem(row, 2, sizeItem);
            }
            cache.append(entry);
            ++row;
        }
    }

    if (cacheMap)
        cacheMap->insert(folder, cache);
    if (created) {
        ui->treeWidget_lstree->addTopLevelItem(folder);
        ui->treeWidget_lstree->setCurrentItem(folder);
    } else {
        folder->setExpanded(true);
        if (pathMap)
            pathMap->remove(path);
    }
    ui->tableWidget_lstree->blockSignals(false);
    ui->treeWidget_lstree->blockSignals(false);
    if (mutex) mutex->unlock();
}

void LsFileExplorer::setLastSavedDirectory(QString dir) {
    setProperty("_last_saved_directory", dir);
}

void LsFileExplorer::on_lineEdit_returnPressed() {
    const QString text = ui->lineEdit->text();
    if (text.isEmpty())
        return;
    QString cmd = lsPrefix(this);
    if (text.endsWith(QString::fromUtf8("\\")))
        cmd += text;
    else
        cmd += text + QString::fromUtf8("\\");
    ui->lineEdit->clear();
    requestFileList(cmd);
}

void LsFileExplorer::on_treeWidget_lstree_itemClicked(QTreeWidgetItem *item, int) {
    if (!item)
        return;
    ui->treeWidget_lstree->blockSignals(true);
    ui->tableWidget_lstree->blockSignals(true);
    QMutex *mutex = lsMutex(this);
    if (mutex) mutex->lock();
    QMap<QTreeWidgetItem *, QJsonArray> *cacheMap = lsCacheMap(this);
    QJsonArray arr;
    if (cacheMap)
        arr = cacheMap->value(item);
    QTableWidget *table = ui->tableWidget_lstree;
    table->setRowCount(arr.size());
    for (int i = 0; i < arr.size(); ++i) {
        const QJsonArray entry = arr.at(i).toArray();
        if (entry.size() < 1)
            continue;
        QTableWidgetItem *c0 = new QTableWidgetItem(entry.at(0).toString());
        c0->setFlags(c0->flags() & ~Qt::ItemIsEditable);
        table->setItem(i, 0, c0);
        if (entry.size() == 2) {
            QTableWidgetItem *c1 = new QTableWidgetItem(entry.at(1).toString());
            c1->setFlags(c1->flags() & ~Qt::ItemIsEditable);
            table->setItem(i, 1, c1);
        } else if (entry.size() == 3) {
            QTableWidgetItem *c1 = new QTableWidgetItem(entry.at(1).toString());
            c1->setFlags(c1->flags() & ~Qt::ItemIsEditable);
            table->setItem(i, 1, c1);
            QTableWidgetItem *c2 = new QTableWidgetItem(entry.at(2).toString());
            c2->setFlags(c2->flags() & ~Qt::ItemIsEditable);
            table->setItem(i, 2, c2);
        }
    }
    if (mutex) mutex->unlock();
    ui->tableWidget_lstree->blockSignals(false);
    ui->treeWidget_lstree->blockSignals(false);
}

void LsFileExplorer::on_treeWidget_lstree_itemDoubleClicked(QTreeWidgetItem *item, int column) {
    if (!item)
        return;
    item->setBackground(column, QBrush(QColor(0xE3, 0xE3, 0xFF)));
    ui->treeWidget_lstree->blockSignals(true);
    QString path;
    getFullParentFilePath(item, &path);
    path += item->text(0) + QString::fromUtf8("\\");
    QMutex *mutex = lsMutex(this);
    if (mutex) mutex->lock();
    if (QMap<QString, QTreeWidgetItem *> *pathMap = lsPathMap(this))
        pathMap->insert(path, item);
    if (mutex) mutex->unlock();
    requestFileList(lsPrefix(this) + path);
    ui->treeWidget_lstree->blockSignals(false);
}

void LsFileExplorer::on_lineEdit_searchfile_returnPressed() {
    const QString text = ui->lineEdit_searchfile->text();
    QTableWidget *table = ui->tableWidget_lstree;
    const int rows = table->rowCount();
    if (text.isEmpty()) {
        for (int row = 0; row < rows; ++row) {
            if (table->isRowHidden(row))
                table->showRow(row);
        }
        return;
    }
    for (int row = 0; row < rows; ++row) {
        const QTableWidgetItem *item = table->item(row, 0);
        const bool match = item && item->text().indexOf(text) != -1;
        if (match) {
            if (table->isRowHidden(row))
                table->showRow(row);
        } else {
            table->hideRow(row);
        }
    }
}

void LsFileExplorer::on_lineEdit_searchfolder_returnPressed() {
    const QString text = ui->lineEdit_searchfolder->text();
    if (text.isEmpty())
        return;
    const QList<QTreeWidgetItem *> found = ui->treeWidget_lstree->findItems(
        text, Qt::MatchContains | Qt::MatchRecursive, 0);
    for (QTreeWidgetItem *item : found) {
        if (!item)
            continue;
        item->setExpanded(true);
        item->setSelected(true);
        ui->treeWidget_lstree->scrollToItem(item);
    }
}

void LsFileExplorer::fileExplorerContextMenu(QPoint const&) {
    ui->tableWidget_lstree->blockSignals(true);
    QList<int> rows;
    if (QItemSelectionModel *sel = ui->tableWidget_lstree->selectionModel()) {
        const QModelIndexList indexes = sel->selectedRows();
        for (const QModelIndex &idx : indexes)
            rows.append(idx.row());
    }
    if (!rows.isEmpty()) {
        QMenu *menu = new QMenu(this);
        QAction *copy = menu->addAction(QString::fromUtf8("Copy File Name"));
        copy->setIcon(QIcon(QString::fromUtf8(":/icons/backgd.png")));
        const QList<int> copyRows = rows;
        connect(copy, &QAction::triggered, this, [this, copyRows]() { copyFileName(copyRows); });
        QAction *download = menu->addAction(QString::fromUtf8("Download"));
        download->setIcon(QIcon(QString::fromUtf8(":/icons/download.png")));
        const QList<int> downloadRows = rows;
        connect(download, &QAction::triggered, this, [this, downloadRows]() { downloadFile(downloadRows); });
        QAction *del = menu->addAction(QString::fromUtf8("Delete"));
        del->setIcon(QIcon(QString::fromUtf8(":/icons/trash.png")));
        const QList<int> delRows = rows;
        connect(del, &QAction::triggered, this, [this, delRows]() { deleteFile(delRows); });
        menu->popup(QCursor::pos());
    }
    ui->tableWidget_lstree->blockSignals(false);
}

void LsFileExplorer::fileExplorerFoldersContextMenu(QPoint const& pos) {
    ui->treeWidget_lstree->blockSignals(true);
    QTreeWidgetItem *item = ui->treeWidget_lstree->itemAt(pos);
    if (item) {
        ui->treeWidget_lstree->blockSignals(false);
        on_treeWidget_lstree_itemClicked(item, 0);
        ui->treeWidget_lstree->blockSignals(true);
        QMenu *menu = new QMenu(this);
        QAction *copy = menu->addAction(QString::fromUtf8("Copy Folder Name"));
        copy->setIcon(QIcon(QString::fromUtf8(":/icons/backgd.png")));
        connect(copy, &QAction::triggered, this, [this, item]() { copyFolderName(item); });
        QAction *upload = menu->addAction(QString::fromUtf8("Upload File"));
        upload->setIcon(QIcon(QString::fromUtf8(":/icons/upload.png")));
        connect(upload, &QAction::triggered, this, [this, item]() { uploadFile(item); });
        QAction *del = menu->addAction(QString::fromUtf8("Delete Folder"));
        del->setIcon(QIcon(QString::fromUtf8(":/icons/trash.png")));
        connect(del, &QAction::triggered, this, [this, item]() { deleteFolder(item); });
        QAction *nw = menu->addAction(QString::fromUtf8("New Folder"));
        nw->setIcon(QIcon(QString::fromUtf8(":/icons/add_command.png")));
        connect(nw, &QAction::triggered, this, [this, item]() { newFolder(item); });
        menu->popup(QCursor::pos());
    }
    ui->treeWidget_lstree->blockSignals(false);
}

void LsFileExplorer::copyFileName(QList<int> rows) {
    ui->treeWidget_lstree->blockSignals(true);
    ui->tableWidget_lstree->blockSignals(true);
    const QList<QTreeWidgetItem *> treeSel = ui->treeWidget_lstree->selectedItems();
    if (!treeSel.isEmpty()) {
        QTreeWidgetItem *treeItem = treeSel.first();
        const QString folder = treeItem ? lsFolderFullPath(this, treeItem) : QString();
        for (int row : rows) {
            QTableWidgetItem *fileItem = ui->tableWidget_lstree->item(row, 0);
            if (!fileItem)
                continue;
            const QString fileName = fileItem->text();
            if (fileName.isEmpty())
                continue;
            QClipboard *cb = QGuiApplication::clipboard();
            if (cb)
                cb->setText(folder + fileName);
        }
    }
    ui->tableWidget_lstree->blockSignals(false);
    ui->treeWidget_lstree->blockSignals(false);
}

void LsFileExplorer::deleteFile(QList<int> rows) {
    ui->treeWidget_lstree->blockSignals(true);
    ui->tableWidget_lstree->blockSignals(true);
    const QList<QTreeWidgetItem *> treeSel = ui->treeWidget_lstree->selectedItems();
    if (!treeSel.isEmpty()) {
        QTreeWidgetItem *treeItem = treeSel.first();
        const QString folder = treeItem ? lsFolderFullPath(this, treeItem) : QString();
        for (int row : rows) {
            QString fileName;
            if (QTableWidgetItem *fileItem = ui->tableWidget_lstree->item(row, 0))
                fileName = fileItem->text();
            if (fileName.isEmpty())
                continue;
            lsSendBgrCmd(this, QString::fromUtf8("rm ") + folder + fileName);
        }
    }
    ui->tableWidget_lstree->blockSignals(false);
    ui->treeWidget_lstree->blockSignals(false);
}

void LsFileExplorer::downloadFile(QList<int> rows) {
    ui->treeWidget_lstree->blockSignals(true);
    ui->tableWidget_lstree->blockSignals(true);
    const QList<QTreeWidgetItem *> treeSel = ui->treeWidget_lstree->selectedItems();
    if (!treeSel.isEmpty()) {
        QTreeWidgetItem *treeItem = treeSel.first();
        const QString folder = treeItem ? lsFolderFullPath(this, treeItem) : QString();
        for (int row : rows) {
            QString fileName;
            if (QTableWidgetItem *fileItem = ui->tableWidget_lstree->item(row, 0))
                fileName = fileItem->text();
            if (fileName.isEmpty())
                continue;
            QString path = folder + fileName;
            path.replace(QString::fromUtf8("\\\\"), QString::fromUtf8("\\"));
            lsSendBgrCmd(this, QString::fromUtf8("download \"") + path + QString::fromUtf8("\""));
        }
    }
    ui->tableWidget_lstree->blockSignals(false);
    ui->treeWidget_lstree->blockSignals(false);
}

void LsFileExplorer::uploadFile(QTreeWidgetItem *item) {
    ui->treeWidget_lstree->blockSignals(true);
    ui->tableWidget_lstree->blockSignals(true);
    const QString path = QFileDialog::getOpenFileName(
        this, QString::fromUtf8("Select file to upload"),
        property("_last_saved_directory").toString(), QString(), nullptr,
        QFileDialog::DontUseNativeDialog);
    if (!path.isEmpty()) {
        QFile file(path);
        if (!file.open(QIODevice::ReadOnly)) {
            MessageInfoWindow *w = new MessageInfoWindow(
                QString::fromUtf8("[Error] >> File (") + path + QString::fromUtf8(") not found\n"),
                QString::fromUtf8("Error"));
            w->setAttribute(Qt::WA_DeleteOnClose);
            w->show();
        } else {
            const QString b64 = QString::fromUtf8(file.readAll().toBase64());
            file.close();
            const QString fileName = path.split(QString::fromUtf8("/")).last();
            const QString folder = item ? lsFolderFullPath(this, item) : QString();
            lsSendBgrCmd(this, QString::fromUtf8("upload ") + folder + fileName +
                               QString::fromUtf8(" ") + b64);
        }
    }
    ui->tableWidget_lstree->blockSignals(false);
    ui->treeWidget_lstree->blockSignals(false);
}

void LsFileExplorer::deleteFolder(QTreeWidgetItem *item) {
    ui->treeWidget_lstree->blockSignals(true);
    ui->tableWidget_lstree->blockSignals(true);
    if (item) {
        QString path;
        getFullParentFilePath(item, &path);
        path += item->text(0);
        lsSendBgrCmd(this, QString::fromUtf8("rmdir ") + path);
    }
    ui->tableWidget_lstree->blockSignals(false);
    ui->treeWidget_lstree->blockSignals(false);
}

void LsFileExplorer::copyFolderName(QTreeWidgetItem *item) {
    ui->treeWidget_lstree->blockSignals(true);
    ui->tableWidget_lstree->blockSignals(true);
    if (item) {
        QString path;
        getFullParentFilePath(item, &path);
        path += item->text(0);
        if (QClipboard *cb = QGuiApplication::clipboard())
            cb->setText(path);
    }
    ui->tableWidget_lstree->blockSignals(false);
    ui->treeWidget_lstree->blockSignals(false);
}

void LsFileExplorer::newFolder(QTreeWidgetItem *item) {
    ui->treeWidget_lstree->blockSignals(true);
    ui->tableWidget_lstree->blockSignals(true);
    if (item) {
        QString path;
        getFullParentFilePath(item, &path);
        path += item->text(0);
        QString result;
        GetFileName dlg(&result, this);
        dlg.setAttribute(Qt::WA_DeleteOnClose);
        if (dlg.exec() == QDialog::Accepted) {
            const QString full = path + QString::fromUtf8("\\") + result;
            lsSendBgrCmd(this, QString::fromUtf8("mkdir ") + full);
        }
    }
    ui->tableWidget_lstree->blockSignals(false);
    ui->treeWidget_lstree->blockSignals(false);
}

void LsFileExplorer::on_pushButton_close_clicked() {
    if (QWebSocket *bws = lsBadgerWs(this))
        bws->abort();
    QMap<QString, QDockWidget *> *docks =
        static_cast<QMap<QString, QDockWidget *> *>(property("_docks").value<void *>());
    if (docks) {
        QDockWidget *dock = qobject_cast<QDockWidget *>(parentWidget());
        QMutex *mutex = static_cast<QMutex *>(property("_mutex").value<void *>());
        const QString title = windowTitle();
        if (mutex) mutex->lock();
        docks->remove(title);
        if (mutex) mutex->unlock();
        if (dock)
            dock->close();
    } else {
        close();
    }
}
