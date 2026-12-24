// SocksManager - reconstructed from commander binary symbols and decompilation.
#include "SocksManager.h"
#include "ui/ui_SocksManager.h"
#include "MessageInfoWindow.h"
#include <QHeaderView>
#include <QItemSelectionModel>
#include <QJsonDocument>
#include <QJsonObject>
#include <QModelIndex>
#include <QPushButton>
#include <QTableWidgetItem>

SocksManager::SocksManager(QWidget *parent) : QDialog(parent), ui(new Ui::SocksManager) {
    ui->setupUi(this);
    ui->tableWidget->horizontalHeader()->setSectionResizeMode(0, QHeaderView::ResizeToContents);
    ui->tableWidget->horizontalHeader()->setSectionResizeMode(1, QHeaderView::Stretch);
    ui->tableWidget->setColumnCount(2);
    // recovered partial: original ctor took (QWebSocket*, QJsonObject socksMap);
    // generated header exposes only QWidget*, so socks/ws arrive as dynamic properties.
    QJsonObject socks = property("_socks").toJsonObject();
    if (socks.isEmpty())
        socks = property("_socks_map").toJsonObject();
    ui->tableWidget->setRowCount(socks.size());
    const QStringList keys = socks.keys();
    int row = 0;
    for (const QString &key : keys) {
        QTableWidgetItem *badgerItem = new QTableWidgetItem(key);
        badgerItem->setFlags(badgerItem->flags() & ~Qt::ItemIsEditable);
        ui->tableWidget->setItem(row, 0, badgerItem);
        QTableWidgetItem *portItem = new QTableWidgetItem(socks.value(key).toString());
        portItem->setFlags(portItem->flags() & ~Qt::ItemIsEditable);
        ui->tableWidget->setItem(row, 1, portItem);
        ++row;
    }
    connect(ui->pushButton_stop, &QPushButton::clicked, this,
            &SocksManager::on_pushButton_stop_clicked);
}

SocksManager::~SocksManager() { delete ui; }
void SocksManager::on_pushButton_stop_clicked() {
    if (ui->tableWidget->selectedItems().isEmpty()) {
        auto *w = new MessageInfoWindow(
            QString::fromUtf8("Please select a badger from the window to stop the Socks server"),
            QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>());
    const QModelIndexList rows = ui->tableWidget->selectionModel()->selectedRows();
    for (const QModelIndex &idx : rows) {
        const int row = idx.row();
        QTableWidgetItem *item = ui->tableWidget->item(row, 0);
        const QString badger = item ? item->data(Qt::DisplayRole).toString() : QString();
        QJsonObject obj;
        obj.insert(QString::fromUtf8("task"), 52);
        obj.insert(QString::fromUtf8("bgr"), badger);
        const QString msg = QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Compact));
        if (ws)
            ws->sendTextMessage(msg);
        ui->tableWidget->removeRow(row);
    }
}
