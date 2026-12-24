// AutorunViewer - reconstructed from commander binary symbols and decompilation.
#include "AutorunViewer.h"
#include "ui/ui_AutorunViewer.h"
#include "AddAutoruns.h"
#include "MessageInfoWindow.h"
#include <QHeaderView>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QMap>
#include <QPushButton>
#include <QTreeWidgetItem>
#include <QWebSocket>

AutorunViewer::AutorunViewer(QWidget *parent) : QDialog(parent), ui(new Ui::AutorunViewer) {
    ui->setupUi(this);
    ui->treeWidget_autorunconfig->setColumnCount(1);
    ui->treeWidget_autorunconfig->setHeaderLabels(QStringList() << QString::fromUtf8("Autoruns"));
    ui->treeWidget_autorunconfig->header()->setSectionResizeMode(QHeaderView::ResizeToContents);
    // recovered partial: original ctor took (helpMap, QWebSocket*, QJsonArray autoruns);
    // generated header exposes only QWidget*, so autoruns/ws/map are dynamic properties.
    QJsonArray autoruns = property("_autoruns").toJsonArray();
    if (autoruns.isEmpty())
        autoruns = property("_autorun_list").toJsonArray();
    for (const QJsonValue &value : autoruns) {
        QTreeWidgetItem *item = new QTreeWidgetItem(ui->treeWidget_autorunconfig);
        item->setData(0, Qt::DisplayRole, value.toString());
    }
    connect(ui->pushButton_add, &QPushButton::clicked, this,
            &AutorunViewer::on_pushButton_add_clicked);
    connect(ui->pushButton_remove, &QPushButton::clicked, this,
            &AutorunViewer::on_pushButton_remove_clicked);
}

AutorunViewer::~AutorunViewer() { delete ui; }
void AutorunViewer::on_pushButton_add_clicked() {
    QMap<QString, BadgerHelpManager> helpMap;
    if (void *ptr = property("_help_map_ptr").value<void *>())
        helpMap = *static_cast<QMap<QString, BadgerHelpManager> *>(ptr);
    QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>());
    AddAutoruns dialog(helpMap, ws, this);
    if (dialog.exec() == QDialog::Accepted)
        close();
}

void AutorunViewer::on_pushButton_remove_clicked() {
    if (ui->treeWidget_autorunconfig->selectedItems().isEmpty()) {
        auto *w = new MessageInfoWindow(QString::fromUtf8("No items selected"),
                                        QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    QTreeWidgetItem *item = ui->treeWidget_autorunconfig->currentItem();
    const int column = ui->treeWidget_autorunconfig->currentColumn();
    const QString autorun = item ? item->data(column, Qt::DisplayRole).toString() : QString();
    QJsonObject obj;
    obj.insert(QString::fromUtf8("task"), 35);
    obj.insert(QString::fromUtf8("autorun"), autorun);
    const QString msg = QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Compact));
    if (QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>()))
        ws->sendTextMessage(msg);
    close();
}
