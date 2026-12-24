// RportForwardManager - reconstructed from commander binary symbols and decompilation.
#include "RportForwardManager.h"
#include "ui/ui_RportForwardManager.h"
#include <QJsonObject>
#include <QJsonValue>
#include <QHeaderView>
#include <QTableWidget>
#include <QTableWidgetItem>

RportForwardManager::RportForwardManager(QJsonObject data, QWidget *parent)
    : QDialog(parent), ui(new Ui::RportForwardManager) {
    ui->setupUi(this);
    QHeaderView *header = ui->tableWidget->horizontalHeader();
    header->setSectionResizeMode(0, QHeaderView::ResizeToContents);
    header->setSectionResizeMode(1, QHeaderView::ResizeToContents);
    header->setSectionResizeMode(2, QHeaderView::Stretch);
    ui->tableWidget->setColumnCount(3);
    const QStringList keys = data.keys();
    ui->tableWidget->setRowCount(data.size());
    for (int row = 0; row < keys.size(); ++row) {
        const QString key = keys.at(row);
        const QJsonObject item = data.value(key).toObject();
        const QString bgr = item.value(QString::fromUtf8("bgr")).toString();
        const QString fwd = item.value(QString::fromUtf8("fwd")).toString();

        QTableWidgetItem *i0 = new QTableWidgetItem(bgr, 0);
        i0->setFlags(i0->flags() & ~Qt::ItemIsEditable);
        ui->tableWidget->setItem(row, 0, i0);

        QTableWidgetItem *i1 = new QTableWidgetItem(key, 0);
        i1->setFlags(i1->flags() & ~Qt::ItemIsEditable);
        ui->tableWidget->setItem(row, 1, i1);

        QTableWidgetItem *i2 = new QTableWidgetItem(fwd, 0);
        i2->setFlags(i2->flags() & ~Qt::ItemIsEditable);
        ui->tableWidget->setItem(row, 2, i2);
    }
}

RportForwardManager::~RportForwardManager() { delete ui; }
