// AddClickScript - reconstructed from commander binary symbols and decompilation.
#include "AddClickScript.h"
#include "ui/ui_AddClickScript.h"
#include "AddNewClickScript.h"
#include <QHeaderView>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonValue>
#include <QPushButton>
#include <QTableWidget>
#include <QTableWidgetItem>

AddClickScript::AddClickScript(QWidget *parent) : QDialog(parent), ui(new Ui::AddClickScript) {
    ui->setupUi(this);
    ui->tableWidget_script->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableWidget_cmd->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableWidget_script->setRowCount(0);
    ui->tableWidget_cmd->setRowCount(0);
    // recovered partial: original ctor took (QWebSocket*, QJsonObject scripts);
    // generated header exposes only QWidget*, so scripts/ws are dynamic properties.
    reloadScriptObject();
    connect(ui->pushButton_save, &QPushButton::clicked, this,
            &AddClickScript::on_pushButton_save_clicked);
    connect(ui->pushButton_remove, &QPushButton::clicked, this,
            &AddClickScript::on_pushButton_remove_clicked);
    connect(ui->pushButton_add_cmd, &QPushButton::clicked, this,
            &AddClickScript::on_pushButton_add_cmd_clicked);
    connect(ui->pushButton_add_script, &QPushButton::clicked, this,
            &AddClickScript::on_pushButton_add_script_clicked);
    connect(ui->tableWidget_script, &QTableWidget::itemClicked, this,
            &AddClickScript::on_tableWidget_script_itemClicked);
}

AddClickScript::~AddClickScript() { delete ui; }

void AddClickScript::reloadScriptObject() {
    const QJsonObject scripts = property("_scripts").toJsonObject();
    if (scripts.isEmpty())
        return;
    const QStringList keys = scripts.keys();
    for (const QString &key : keys) {
        const int row = ui->tableWidget_script->rowCount();
        ui->tableWidget_script->insertRow(row);
        QTableWidgetItem *item = new QTableWidgetItem(key);
        item->setFlags(item->flags() & ~Qt::ItemIsEditable);
        ui->tableWidget_script->setItem(row, 0, item);
    }
}

void AddClickScript::on_pushButton_save_clicked() {
    QJsonObject obj;
    obj.insert(QString::fromUtf8("task"), 43);
    obj.insert(QString::fromUtf8("type"), QString::fromUtf8("set"));
    obj.insert(QString::fromUtf8("click_script"), property("_scripts").toJsonObject());
    const QString msg = QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Compact));
    if (QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>()))
        ws->sendTextMessage(msg);
    close();
}

void AddClickScript::on_pushButton_remove_clicked() {
    QTableWidgetItem *item = ui->tableWidget_script->currentItem();
    if (!item)
        return;
    const QString key = item->data(Qt::DisplayRole).toString();
    const int row = ui->tableWidget_script->row(item);
    QJsonObject scripts = property("_scripts").toJsonObject();
    if (scripts.contains(key))
        scripts.remove(key);
    setProperty("_scripts", scripts);
    ui->tableWidget_script->removeRow(row);
}

void AddClickScript::on_pushButton_add_cmd_clicked() {
    QTableWidgetItem *current = ui->tableWidget_script->currentItem();
    if (!current)
        return;
    const QString scriptName = current->data(Qt::DisplayRole).toString();
    QString result;
    AddNewClickScript dialog(&result, this);
    dialog.setWindowTitle(QString::fromUtf8("New Command"));
    if (dialog.exec() != QDialog::Accepted || result.isEmpty())
        return;
    QJsonObject scripts = property("_scripts").toJsonObject();
    QJsonArray cmds;
    if (scripts.contains(scriptName))
        cmds = scripts.value(scriptName).toArray();
    cmds.append(result);
    scripts.insert(scriptName, cmds);
    setProperty("_scripts", scripts);
    const int row = ui->tableWidget_cmd->rowCount();
    ui->tableWidget_cmd->insertRow(row);
    QTableWidgetItem *item = new QTableWidgetItem(result);
    item->setFlags(item->flags() & ~Qt::ItemIsEditable);
    ui->tableWidget_cmd->setItem(row, 0, item);
}

void AddClickScript::on_pushButton_add_script_clicked() {
    QString result;
    AddNewClickScript dialog(&result, this);
    dialog.setWindowTitle(QString::fromUtf8("New ClickScript"));
    if (dialog.exec() != QDialog::Accepted || result.isEmpty())
        return;
    QJsonObject scripts = property("_scripts").toJsonObject();
    if (scripts.contains(result))
        return;
    scripts.insert(result, QJsonArray());
    setProperty("_scripts", scripts);
    const int row = ui->tableWidget_script->rowCount();
    ui->tableWidget_script->insertRow(row);
    QTableWidgetItem *item = new QTableWidgetItem(result);
    item->setFlags(item->flags() & ~Qt::ItemIsEditable);
    ui->tableWidget_script->setItem(row, 0, item);
}

void AddClickScript::on_tableWidget_script_itemClicked(QTableWidgetItem *item) {
    if (!item)
        return;
    const QString key = item->data(Qt::DisplayRole).toString();
    const QJsonObject scripts = property("_scripts").toJsonObject();
    if (!scripts.contains(key))
        return;
    ui->tableWidget_cmd->setRowCount(0);
    const QJsonArray cmds = scripts.value(key).toArray();
    for (const QJsonValue &value : cmds) {
        const int row = ui->tableWidget_cmd->rowCount();
        ui->tableWidget_cmd->insertRow(row);
        QTableWidgetItem *cmdItem = new QTableWidgetItem(value.toString());
        cmdItem->setFlags(cmdItem->flags() & ~Qt::ItemIsEditable);
        ui->tableWidget_cmd->setItem(row, 0, cmdItem);
    }
}
