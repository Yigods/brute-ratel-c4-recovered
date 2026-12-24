// LoadClickScript - generated stubs (do not edit)
#include "LoadClickScript.h"
#include "ui/ui_LoadClickScript.h"
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QHeaderView>
#include <QTableWidgetItem>

LoadClickScript::LoadClickScript(QWidget *parent) : QWidget(parent), ui(new Ui::LoadClickScript) {
    ui->setupUi(this);
    ui->tableWidget_script->horizontalHeader()->setSectionResizeMode(QHeaderView::ResizeToContents);
    ui->tableWidget_cmd->horizontalHeader()->setSectionResizeMode(QHeaderView::ResizeToContents);
    ui->tableWidget_script->setRowCount(0);
    ui->tableWidget_cmd->setRowCount(0);
    const QJsonArray badgers = property("_badgers").toJsonArray();
    for (const QJsonValue &v : badgers) {
        if (v.isString())
            ui->comboBox_badgerId->addItem(v.toString());
    }
    const QJsonObject scripts = property("_scripts").toJsonObject();
    const QStringList keys = scripts.keys();
    for (const QString &key : keys) {
        const int row = ui->tableWidget_script->rowCount();
        ui->tableWidget_script->insertRow(row);
        QTableWidgetItem *item = new QTableWidgetItem(key);
        item->setFlags(item->flags() & ~Qt::ItemIsEditable);
        ui->tableWidget_script->setItem(row, 0, item);
    }
}

LoadClickScript::~LoadClickScript() { delete ui; }
void LoadClickScript::on_pushButton_run_clicked() {
    if (ui->tableWidget_script->currentRow() < 0 || ui->tableWidget_script->currentItem() == nullptr)
        return;
    const QString badger = ui->comboBox_badgerId->currentText();
    const QString script = ui->tableWidget_script->currentItem()->text();
    const QJsonArray cmds = property("_scripts").toJsonObject().value(script).toArray();
    QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>());
    for (const QJsonValue &cmd : cmds) {
        QJsonObject bgr;
        bgr.insert(QString::fromUtf8("badger"), badger);
        bgr.insert(QString::fromUtf8("cmd"), cmd.toVariant().toString());
        QJsonObject msg;
        msg.insert(QString::fromUtf8("task"), 17);
        msg.insert(QString::fromUtf8("bgr_cmd"), bgr);
        if (ws)
            ws->sendTextMessage(QString::fromUtf8(QJsonDocument(msg).toJson(QJsonDocument::Indented)));
        // recovered partial: original sends through QWebSocket member at this+88.
    }
}

void LoadClickScript::on_tableWidget_script_itemClicked(QTableWidgetItem *item) {
    if (!item)
        return;
    const QJsonObject scripts = property("_scripts").toJsonObject();
    if (!scripts.contains(item->text()))
        return;
    ui->tableWidget_cmd->setRowCount(0);
    const QJsonArray cmds = scripts.value(item->text()).toArray();
    for (const QJsonValue &v : cmds) {
        const int row = ui->tableWidget_cmd->rowCount();
        ui->tableWidget_cmd->insertRow(row);
        QTableWidgetItem *ci = new QTableWidgetItem(v.toString());
        ci->setFlags(ci->flags() & ~Qt::ItemIsEditable);
        ui->tableWidget_cmd->setItem(row, 0, ci);
    }
}
