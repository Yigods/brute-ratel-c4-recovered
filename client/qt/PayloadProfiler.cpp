// PayloadProfiler - generated stubs (do not edit)
#include "PayloadProfiler.h"
#include "ui/ui_PayloadProfiler.h"
#include <QFileDialog>
#include <QHeaderView>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QTreeWidgetItem>
#include "AddPayloadProfile.h"
#include "MessageInfoWindow.h"

PayloadProfiler::PayloadProfiler(QWidget *parent) : QDialog(parent), ui(new Ui::PayloadProfiler) {
    ui->setupUi(this);
    ui->treeWidget_payloadconfig->setColumnCount(2);
    ui->treeWidget_payloadconfig->setHeaderLabels(QStringList() << QString::fromUtf8("Config") << QString::fromUtf8("Value"));
    ui->treeWidget_payloadconfig->header()->setSectionResizeMode(QHeaderView::Stretch);
    const QJsonObject configs = property("_payload_configs").toJsonObject();
    const QStringList keys = configs.keys();
    for (const QString &key : keys) {
        QTreeWidgetItem *item = new QTreeWidgetItem(ui->treeWidget_payloadconfig, 0);
        item->setText(0, key);
        addChildTree(item, configs.value(key).toObject());
    }
    ui->comboBox_p_arch->addItems(QStringList()
        << QString::fromUtf8("x64 Badger (ETW/Kernel Only)")
        << QString::fromUtf8("x64 Badger (Stealth)")
        << QString::fromUtf8("x86 Badger"));
    on_comboBox_p_arch_currentTextChanged(ui->comboBox_p_arch->currentText());
}

PayloadProfiler::~PayloadProfiler() { delete ui; }
void PayloadProfiler::addChildTree(QTreeWidgetItem *parent, QJsonObject obj) {
    if (!parent)
        return;
    const QStringList keys = obj.keys();
    for (const QString &key : keys) {
        const QJsonValue value = obj.value(key);
        if (value.isObject()) {
            QTreeWidgetItem *child = new QTreeWidgetItem(parent, 0);
            child->setText(0, key);
            addChildTree(child, value.toObject());
        } else if (value.isArray()) {
            QTreeWidgetItem *child = new QTreeWidgetItem(parent, 0);
            child->setText(0, key);
            const QJsonArray arr = value.toArray();
            for (const QJsonValue &v : arr) {
                QTreeWidgetItem *sub = new QTreeWidgetItem(child, 0);
                sub->setText(1, v.isString() ? v.toString() : QString::fromUtf8(QJsonDocument(QJsonArray() << v).toJson(QJsonDocument::Compact)));
            }
        } else {
            QTreeWidgetItem *child = new QTreeWidgetItem(parent, 0);
            child->setText(0, key);
            if (value.isBool())
                child->setText(1, value.toBool() ? QString::fromUtf8("true") : QString::fromUtf8("false"));
            else if (value.isString())
                child->setText(1, value.toString());
            else
                child->setText(1, QString::number(value.toInt()));
        }
    }
}

void PayloadProfiler::findPayloadType(QTreeWidgetItem *item) {
    QString type;
    if (item) {
        for (int i = 0; i < item->childCount(); ++i) {
            QTreeWidgetItem *child = item->child(i);
            if (child->text(0) == QString::fromUtf8("type")) {
                type = child->text(1);
                break;
            }
        }
        if (type.isEmpty() && item->parent())
            findPayloadType(item->parent());
    }
    setProperty("_selected_payload_type", type);
}

void PayloadProfiler::payloadConfigSender(int payloadType, int arch) {
    const QList<QTreeWidgetItem *> selected = ui->treeWidget_payloadconfig->selectedItems();
    if (selected.isEmpty()) {
        MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("No items selected"), QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    QTreeWidgetItem *item = ui->treeWidget_payloadconfig->currentItem();
    QString configName = item ? item->text(ui->treeWidget_payloadconfig->currentColumn()) : QString();
    if (configName.isEmpty() && item)
        configName = item->text(0);
    const QJsonObject configs = property("_payload_configs").toJsonObject();
    if (!configs.contains(configName)) {
        MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("Please selected a config title"), QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    findPayloadType(item);
    QString filename = QString::fromUtf8("badger_x64_rtl.bin");
    if (payloadType == 2) filename = QString::fromUtf8("badger_x64_wait.bin");
    else if (payloadType == 3) filename = QString::fromUtf8("stage_x64_rtl.bin");
    else if (payloadType == 4) filename = QString::fromUtf8("badger_x64.dll");
    else if (payloadType == 5) filename = QString::fromUtf8("badger_x64_svc.exe");
    else if (payloadType == 6) filename = QString::fromUtf8("stage_x64_wait.bin");
    else if (payloadType >= 8) filename = QString::fromUtf8("stage_stageless_x64.bin");
    if (arch == 1)
        filename.replace(QString::fromUtf8("x64"), QString::fromUtf8("x86"));
    const QString dir = QFileDialog::getExistingDirectory(
        this, QString::fromUtf8("Save to folder"), property("_last_saved_directory").toString(),
        QFileDialog::DontUseNativeDialog);
    if (dir.isEmpty())
        return;
    QJsonObject msg;
    msg.insert(QString::fromUtf8("task"), 36);
    msg.insert(QString::fromUtf8("payload_type"), payloadType);
    msg.insert(QString::fromUtf8("payload_config_name"), configName);
    msg.insert(QString::fromUtf8("save_path"), dir + QString::fromUtf8("/") + filename);
    const QString svcName = property("_svc_name").toString();
    const QString svcDesc = property("_svc_description").toString();
    msg.insert(QString::fromUtf8("svc_name"), svcName.isEmpty() ? QString::fromUtf8("NA") : svcName);
    msg.insert(QString::fromUtf8("svc_desc"), svcDesc.isEmpty() ? QString::fromUtf8("NA") : svcDesc);
    msg.insert(QString::fromUtf8("payload_arch"), arch);
    if (QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>()))
        ws->sendTextMessage(QString::fromUtf8(QJsonDocument(msg).toJson(QJsonDocument::Compact)));
    // recovered partial: original sends through QWebSocket ctor member (this+64).
    setProperty("_last_request", msg);
}

void PayloadProfiler::setLastSavedDirectory(QString dir) {
    setProperty("_last_saved_directory", dir);
}

void PayloadProfiler::on_pushButton_add_clicked() {
    QJsonObject configs = property("_payload_configs").toJsonObject();
    QJsonArray names;
    for (const QString &key : configs.keys()) {
        if (configs.value(key).toObject().contains(QString::fromUtf8("c2_uri")))
            names.append(key);
    }
    AddPayloadProfile *dlg = new AddPayloadProfile(this);
    dlg->setProperty("_payload_configs", configs);
    dlg->setProperty("_existing_names", names);
    dlg->setAttribute(Qt::WA_DeleteOnClose);
    dlg->setWindowFlag(Qt::Window, true);
    dlg->show();
    close();
}

void PayloadProfiler::on_pushButton_edit_clicked() {
    const QList<QTreeWidgetItem *> selected = ui->treeWidget_payloadconfig->selectedItems();
    if (selected.isEmpty())
        return;
    QTreeWidgetItem *item = ui->treeWidget_payloadconfig->currentItem();
    QString name = item ? item->text(ui->treeWidget_payloadconfig->currentColumn()) : QString();
    if (name.isEmpty() && item)
        name = item->text(0);
    const QJsonObject configs = property("_payload_configs").toJsonObject();
    if (!configs.contains(name))
        return;
    QJsonObject msg;
    msg.insert(QString::fromUtf8("task"), 31);
    msg.insert(QString::fromUtf8("config_name"), name);
    msg.insert(QString::fromUtf8("edit"), true);
    if (QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>()))
        ws->sendTextMessage(QString::fromUtf8(QJsonDocument(msg).toJson(QJsonDocument::Compact)));
    setProperty("_last_request", msg);
    close();
}

void PayloadProfiler::on_pushButton_remove_clicked() {
    const QList<QTreeWidgetItem *> selected = ui->treeWidget_payloadconfig->selectedItems();
    if (selected.isEmpty()) {
        MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("No items selected"), QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    QTreeWidgetItem *item = ui->treeWidget_payloadconfig->currentItem();
    QString name = item ? item->text(ui->treeWidget_payloadconfig->currentColumn()) : QString();
    if (name.isEmpty() && item)
        name = item->text(0);
    const QJsonObject configs = property("_payload_configs").toJsonObject();
    if (!configs.contains(name)) {
        MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("Invalid payload config name"), QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    QJsonObject msg;
    msg.insert(QString::fromUtf8("task"), 32);
    msg.insert(QString::fromUtf8("payload_config"), name);
    if (QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>()))
        ws->sendTextMessage(QString::fromUtf8(QJsonDocument(msg).toJson(QJsonDocument::Compact)));
    setProperty("_last_request", msg);
    close();
}

void PayloadProfiler::on_pushButton_generate_clicked() {
    const QString arch = ui->comboBox_p_arch->currentText();
    const QString format = ui->comboBox_p_format->currentText();
    const int archIndex = (arch == QString::fromUtf8("x86 Badger")) ? 1 : 0;
    int type = 1;
    if (format == QString::fromUtf8("Staged:Bin - WaitForSingleObject")) type = 6;
    else if (format == QString::fromUtf8("Stageless:DLL")) type = 4;
    else if (format == QString::fromUtf8("Stageless:Service Executable")) type = 5;
    else if (format == QString::fromUtf8("Staged:Bin - RtlExitUserThread")) type = 3;
    else if (format.contains(QString::fromUtf8("Stageless:Bin"))) type = 1;
    else if (format.contains(QString::fromUtf8("Stageless:Min-Bin"))) type = 8;
    else if (format.contains(QString::fromUtf8("Stageless:Net-Bin"))) type = 11;
    payloadConfigSender(type, archIndex);
}

void PayloadProfiler::on_comboBox_p_arch_currentTextChanged(QString const& text) {
    ui->comboBox_p_format->clear();
    if (text == QString::fromUtf8("x86 Badger")) {
        ui->comboBox_p_format->addItems(QStringList()
            << QString::fromUtf8("Staged:Bin - RtlExitUserThread")
            << QString::fromUtf8("Staged:Bin - WaitForSingleObject"));
    } else if (text == QString::fromUtf8("x64 Badger (Stealth)")) {
        ui->comboBox_p_format->addItems(QStringList()
            << QString::fromUtf8("Stageless:Bin - RtlExitUserThread")
            << QString::fromUtf8("Stageless:Bin - WaitForSingleObject")
            << QString::fromUtf8("Stageless:Min-Bin - RtlExitUserThread")
            << QString::fromUtf8("Stageless:Min-Bin - WaitForSingleObject")
            << QString::fromUtf8("Stageless:Net-Bin - RtlExitUserThread")
            << QString::fromUtf8("Stageless:Net-Bin - WaitForSingleObject")
            << QString::fromUtf8("Stageless:DLL")
            << QString::fromUtf8("Stageless:Service Executable"));
    } else {
        ui->comboBox_p_format->addItems(QStringList()
            << QString::fromUtf8("Staged:Bin - RtlExitUserThread")
            << QString::fromUtf8("Staged:Bin - WaitForSingleObject")
            << QString::fromUtf8("Stageless:Bin - RtlExitUserThread")
            << QString::fromUtf8("Stageless:Bin - WaitForSingleObject")
            << QString::fromUtf8("Stageless:Min-Bin - RtlExitUserThread")
            << QString::fromUtf8("Stageless:Min-Bin - WaitForSingleObject")
            << QString::fromUtf8("Stageless:Net-Bin - RtlExitUserThread")
            << QString::fromUtf8("Stageless:Net-Bin - WaitForSingleObject")
            << QString::fromUtf8("Stageless:Service Executable"));
    }
}
