// AddListener - reconstructed from decompilation.
#include "AddListener.h"
#include "ui/ui_AddListener.h"
#include <QFile>
#include <QFileDialog>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonValue>
#include <QLineEdit>
#include <QPlainTextEdit>
#include <QRegularExpression>
#include <QTabBar>
#include <QTextDocument>
#include <QTextStream>
#include <QUuid>
#include "MalleablePost.h"
#include "ui/ui_MalleablePost.h"
#include "MessageInfoWindow.h"

namespace {
QWebSocket *listenerWs(QObject *self) {
    QObject *o = self;
    while (o) {
        if (QWebSocket *ws = qobject_cast<QWebSocket *>(o->property("_ws").value<QObject *>()))
            return ws;
        o = o->parent();
    }
    return nullptr;
}
void listenerSend(QObject *self, const QJsonObject &obj) {
    if (QWebSocket *ws = listenerWs(self))
        ws->sendTextMessage(QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Compact)));
}
void setComboText(QComboBox *combo, const QString &text) {
    if (!combo)
        return;
    int idx = combo->findText(text);
    if (idx < 0) {
        combo->addItem(text);
        idx = combo->findText(text);
    }
    combo->setCurrentIndex(idx);
}
QLineEdit *reqNameEdit(Ui::AddListener *ui, int i) {
    switch (i) {
    case 0: return ui->lineEdit_headername_request_0;
    case 1: return ui->lineEdit_headername_request_1;
    case 2: return ui->lineEdit_headername_request_2;
    case 3: return ui->lineEdit_headername_request_3;
    case 4: return ui->lineEdit_headername_request_4;
    case 5: return ui->lineEdit_headername_request_5;
    case 6: return ui->lineEdit_headername_request_6;
    case 7: return ui->lineEdit_headername_request_7;
    case 8: return ui->lineEdit_headername_request_8;
    case 9: return ui->lineEdit_headername_request_9;
    default: return nullptr;
    }
}
QLineEdit *reqValueEdit(Ui::AddListener *ui, int i) {
    switch (i) {
    case 0: return ui->lineEdit_headervalue_request_0;
    case 1: return ui->lineEdit_headervalue_request_1;
    case 2: return ui->lineEdit_headervalue_request_2;
    case 3: return ui->lineEdit_headervalue_request_3;
    case 4: return ui->lineEdit_headervalue_request_4;
    case 5: return ui->lineEdit_headervalue_request_5;
    case 6: return ui->lineEdit_headervalue_request_6;
    case 7: return ui->lineEdit_headervalue_request_7;
    case 8: return ui->lineEdit_headervalue_request_8;
    case 9: return ui->lineEdit_headervalue_request_9;
    default: return nullptr;
    }
}
QLineEdit *respNameEdit(Ui::AddListener *ui, int i) {
    switch (i) {
    case 0: return ui->lineEdit_headername_response_0;
    case 1: return ui->lineEdit_headername_response_1;
    case 2: return ui->lineEdit_headername_response_2;
    case 3: return ui->lineEdit_headername_response_3;
    case 4: return ui->lineEdit_headername_response_4;
    case 5: return ui->lineEdit_headername_response_5;
    case 6: return ui->lineEdit_headername_response_6;
    case 7: return ui->lineEdit_headername_response_7;
    case 8: return ui->lineEdit_headername_response_8;
    case 9: return ui->lineEdit_headername_response_9;
    default: return nullptr;
    }
}
QLineEdit *respValueEdit(Ui::AddListener *ui, int i) {
    switch (i) {
    case 0: return ui->lineEdit_headervalue_response_0;
    case 1: return ui->lineEdit_headervalue_response_1;
    case 2: return ui->lineEdit_headervalue_response_2;
    case 3: return ui->lineEdit_headervalue_response_3;
    case 4: return ui->lineEdit_headervalue_response_4;
    case 5: return ui->lineEdit_headervalue_response_5;
    case 6: return ui->lineEdit_headervalue_response_6;
    case 7: return ui->lineEdit_headervalue_response_7;
    case 8: return ui->lineEdit_headervalue_response_8;
    case 9: return ui->lineEdit_headervalue_response_9;
    default: return nullptr;
    }
}
void fillHeaderEdits(Ui::AddListener *ui, const QJsonObject &headers, bool request) {
    const QStringList keys = headers.keys();
    for (int i = 0; i < keys.size() && i < 10; ++i) {
        const QString &key = keys.at(i);
        QLineEdit *name = request ? reqNameEdit(ui, i) : respNameEdit(ui, i);
        QLineEdit *value = request ? reqValueEdit(ui, i) : respValueEdit(ui, i);
        if (name)
            name->setText(key);
        if (value)
            value->setText(headers.value(key).toString());
    }
}
void composeMalleable(QPlainTextEdit *edit, const QString &prepend, const QString &append,
                      const QString &marker) {
    if (edit && !prepend.isEmpty())
        edit->setPlainText(prepend + marker);
    if (edit && !append.isEmpty()) {
        QString cur = edit->document()->toPlainText();
        edit->setPlainText(cur + append);
    }
}
} // namespace

AddListener::AddListener(QWidget *parent) : QDialog(parent), ui(new Ui::AddListener) {
    ui->setupUi(this);

    ui->comboBox_ssl->addItems(QStringList() << QString::fromUtf8("Yes") << QString::fromUtf8("No"));
    ui->comboBox_os->addItem(QString::fromUtf8("windows"));
    ui->comboBox_sleep->addItems(QStringList()
        << QString::fromUtf8("APC") << QString::fromUtf8("Pooling-0") << QString::fromUtf8("Pooling-1"));
    const QStringList bindIps = property("_bind_ips").toStringList();
    if (!bindIps.isEmpty())
        ui->comboBox_bindIps->insertItems(ui->comboBox_bindIps->count(), bindIps);
    ui->comboBox_fallbackprofile->addItem(QString::fromUtf8("None"));
    QJsonArray existing = property("_existing_names").toJsonArray();
    if (existing.isEmpty()) {
        const QStringList names = property("_existing_names").toStringList();
        for (const QString &n : names)
            existing.append(n);
    }
    for (const QJsonValue &v : existing)
        ui->comboBox_fallbackprofile->addItem(v.toString());
    ui->comboBox_execmethod->addItems(QStringList()
        << QString::fromUtf8("Thread-0") << QString::fromUtf8("Thread-1") << QString::fromUtf8("Function"));
    ui->comboBox_execmethod->setCurrentIndex(0);
    ui->comboBox_keystrategy->addItems(QStringList()
        << QString::fromUtf8("default") << QString::fromUtf8("domain") << QString::fromUtf8("hostname")
        << QString::fromUtf8("username") << QString::fromUtf8("external_dns_a")
        << QString::fromUtf8("external_dns_cname") << QString::fromUtf8("external_dns_txt")
        << QString::fromUtf8("env_var"));
    ui->comboBox_keystrategy->setCurrentIndex(0);
    ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("Internal FQDN"));
    ui->comboBox_dataencoding->addItems(QStringList()
        << QString::fromUtf8("Base64") << QString::fromUtf8("Base32") << QString::fromUtf8("Hex"));
    ui->comboBox_mutate_data_method->addItems(QStringList()
        << QString::fromUtf8("NA") << QString::fromUtf8("COFF") << QString::fromUtf8("Dotnet"));

    ui->tabWidget->tabBar()->setDrawBase(false);
    ui->line_listenername->setFocusPolicy(Qt::StrongFocus);
    ui->line_listenername->setFocus(Qt::OtherFocusReason);
    ui->plainTextEdit_malleable_request->setReadOnly(true);
    ui->plainTextEdit_malleable_response_full->setReadOnly(true);

    QString randomName;
    generateRandomString(&randomName);
    if (!randomName.isEmpty())
        ui->line_listenername->setText(randomName);

    // recovered partial: original ctor took (QWebSocket*, QStringList bind_ips,
    // QJsonArray existing_profiles, QWidget*); the generated header only has
    // QWidget*, so those inputs arrive via dynamic properties (_ws, _bind_ips,
    // _existing_names).
    connect(ui->checkBox_random, &QCheckBox::clicked, this, &AddListener::on_checkBox_random_clicked);
    connect(ui->radioButton_ota, &QRadioButton::clicked, this, &AddListener::on_radioButton_ota_clicked);
    connect(ui->radioButton_commauth, &QRadioButton::clicked, this, &AddListener::on_radioButton_commauth_clicked);
    connect(ui->checkBox_same_as_bind, &QCheckBox::clicked, this, &AddListener::on_checkBox_same_as_bind_clicked);
    connect(ui->pushButton_save, &QPushButton::clicked, this, &AddListener::on_pushButton_save_clicked);
    connect(ui->pushButton_loadprofile, &QPushButton::clicked,
            this, &AddListener::on_pushButton_loadprofile_clicked);
    connect(ui->pushButton_malleable_request, &QPushButton::clicked,
            this, &AddListener::on_pushButton_malleable_request_clicked);
    connect(ui->pushButton_malleable_response, &QPushButton::clicked,
            this, &AddListener::on_pushButton_malleable_response_clicked);
    connect(ui->comboBox_execmethod, &QComboBox::currentTextChanged,
            this, &AddListener::on_comboBox_execmethod_currentTextChanged);
    connect(ui->comboBox_keystrategy, &QComboBox::currentTextChanged,
            this, &AddListener::on_comboBox_keystrategy_currentTextChanged);
    connect(ui->comboBox_mutate_data_method, &QComboBox::currentTextChanged,
            this, &AddListener::on_comboBox_mutate_data_method_currentTextChanged);
    on_comboBox_execmethod_currentTextChanged(ui->comboBox_execmethod->currentText());
    on_comboBox_keystrategy_currentTextChanged(ui->comboBox_keystrategy->currentText());
    on_comboBox_mutate_data_method_currentTextChanged(ui->comboBox_mutate_data_method->currentText());
}

AddListener::~AddListener() { delete ui; }

void AddListener::check_fields() {
    ui->label_error->clear();
    setProperty("_check_ok", true);
    if (ui->line_listenername->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Listener name field is empty"));
        setProperty("_check_ok", false);
        return;
    }
    if (ui->lineEdit_rothosts->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Rotational Host field is empty"));
        setProperty("_check_ok", false);
        return;
    }
    if (ui->line_port->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Port field is empty"));
        setProperty("_check_ok", false);
        return;
    }
    if (ui->lineEdit_useragent->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Useragent field is empty"));
        setProperty("_check_ok", false);
        return;
    }
    if (ui->line_uri->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! URI field is empty"));
        setProperty("_check_ok", false);
        return;
    }
}

void AddListener::updateListenerInfo(QJsonObject cfg, QString name) {
    ui->line_listenername->setText(name);
    if (cfg.contains(QString::fromUtf8("host")))
        setComboText(ui->comboBox_bindIps, cfg.value(QString::fromUtf8("host")).toString());
    ui->lineEdit_rothosts->setText(cfg.value(QString::fromUtf8("rotational_host")).toString());
    ui->line_port->setText(cfg.value(QString::fromUtf8("port")).toString());
    ui->lineEdit_useragent->setText(cfg.value(QString::fromUtf8("useragent")).toString());
    setComboText(ui->comboBox_os, QString::fromUtf8("windows"));
    setComboText(ui->comboBox_ssl, QString::fromUtf8("Yes"));
    ui->lineEdit_proxy->setText(cfg.value(QString::fromUtf8("proxy")).toString());
    ui->lineEdit_proxyuser->setText(cfg.value(QString::fromUtf8("proxy_user")).toString());
    ui->lineEdit_proxypass->setText(cfg.value(QString::fromUtf8("proxy_pass")).toString());
    if (cfg.contains(QString::fromUtf8("obfsleep")))
        setComboText(ui->comboBox_sleep, cfg.value(QString::fromUtf8("obfsleep")).toString());
    ui->lineEdit_stompmodule->setText(cfg.value(QString::fromUtf8("stomp")).toString());
    ui->spinBox_sleep->setValue(cfg.value(QString::fromUtf8("sleep")).toInt());
    ui->spinBox_jitter->setValue(cfg.value(QString::fromUtf8("jitter")).toInt());
    ui->spinBox_delayexecution->setValue(cfg.value(QString::fromUtf8("delay_exec")).toInt());
    if (cfg.contains(QString::fromUtf8("c2_uri"))) {
        QStringList uris;
        for (const QJsonValue &v : cfg.value(QString::fromUtf8("c2_uri")).toArray())
            uris << v.toString();
        ui->line_uri->setText(uris.join(QString::fromUtf8(",")));
    }
    if (cfg.contains(QString::fromUtf8("request_headers")))
        fillHeaderEdits(ui, cfg.value(QString::fromUtf8("request_headers")).toObject(), true);
    if (cfg.contains(QString::fromUtf8("response_headers")))
        fillHeaderEdits(ui, cfg.value(QString::fromUtf8("response_headers")).toObject(), false);
    if (cfg.contains(QString::fromUtf8("exec_method")))
        setComboText(ui->comboBox_execmethod, cfg.value(QString::fromUtf8("exec_method")).toString());
    if (cfg.contains(QString::fromUtf8("entrypoint")))
        ui->lineEdit_entrypoint->setText(cfg.value(QString::fromUtf8("entrypoint")).toString());
    if (cfg.contains(QString::fromUtf8("entrypoint_offset")))
        ui->lineEdit_entrypoint_offset->setText(cfg.value(QString::fromUtf8("entrypoint_offset")).toString());
    if (cfg.contains(QString::fromUtf8("rop_dll")))
        ui->lineEdit_ropdll->setText(cfg.value(QString::fromUtf8("rop_dll")).toString());
    if (cfg.contains(QString::fromUtf8("stack_chain")))
        ui->plainTextEdit_stackchain->setPlainText(cfg.value(QString::fromUtf8("stack_chain")).toString());
    if (cfg.contains(QString::fromUtf8("killdate")))
        ui->lineEdit_killdate->setText(cfg.value(QString::fromUtf8("killdate")).toString());
    if (cfg.contains(QString::fromUtf8("key_strategy_type")))
        setComboText(ui->comboBox_keystrategy, cfg.value(QString::fromUtf8("key_strategy_type")).toString());
    if (cfg.contains(QString::fromUtf8("data_encoding")))
        setComboText(ui->comboBox_dataencoding, cfg.value(QString::fromUtf8("data_encoding")).toString());
    if (cfg.contains(QString::fromUtf8("key_strategy_value")))
        ui->lineEdit_keystrategy->setText(cfg.value(QString::fromUtf8("key_strategy_value")).toString());
    if (cfg.contains(QString::fromUtf8("auth_count")))
        ui->spinBox_ota_count->setValue(cfg.value(QString::fromUtf8("auth_count")).toInt());
    if (cfg.contains(QString::fromUtf8("mutate_data_method")) && cfg.contains(QString::fromUtf8("mutate_data_file"))) {
        setComboText(ui->comboBox_mutate_data_method,
                     cfg.value(QString::fromUtf8("mutate_data_method")).toString());
        ui->lineEdit_mutate_data_file->setText(cfg.value(QString::fromUtf8("mutate_data_file")).toString());
    }
    if (cfg.contains(QString::fromUtf8("auth_type"))) {
        const bool ota = cfg.value(QString::fromUtf8("auth_type")).toBool();
        ui->radioButton_ota->setChecked(ota);
        ui->radioButton_commauth->setChecked(!ota);
    }
    if (cfg.contains(QString::fromUtf8("c2_authkeys"))) {
        QStringList keys;
        for (const QJsonValue &v : cfg.value(QString::fromUtf8("c2_authkeys")).toArray())
            keys << v.toString();
        ui->lineEdit_c2auth->setText(keys.join(QString::fromUtf8(",")));
    }
    if (cfg.contains(QString::fromUtf8("prepend")))
        setProperty("_malleable_req_prepend", cfg.value(QString::fromUtf8("prepend")).toString());
    if (cfg.contains(QString::fromUtf8("append")))
        setProperty("_malleable_req_append", cfg.value(QString::fromUtf8("append")).toString());
    if (cfg.contains(QString::fromUtf8("prepend_response")))
        setProperty("_malleable_resp_prepend", cfg.value(QString::fromUtf8("prepend_response")).toString());
    if (cfg.contains(QString::fromUtf8("append_response")))
        setProperty("_malleable_resp_append", cfg.value(QString::fromUtf8("append_response")).toString());
    if (cfg.contains(QString::fromUtf8("empty_response")))
        ui->plainTextEdit_malleable_response_empty->setPlainText(
            cfg.value(QString::fromUtf8("empty_response")).toString());

    composeMalleable(ui->plainTextEdit_malleable_request,
                     property("_malleable_req_prepend").toString(),
                     property("_malleable_req_append").toString(),
                     QString::fromUtf8("BadgerPostRequestGoesHere"));
    composeMalleable(ui->plainTextEdit_malleable_response_full,
                     property("_malleable_resp_prepend").toString(),
                     property("_malleable_resp_append").toString(),
                     QString::fromUtf8("RatelServerResponseGoesHere"));
}

void AddListener::generateRandomString(QString *out) {
    if (!out)
        return;
    *out = QUuid::createUuid().toString();
    out->replace(QRegularExpression(QString::fromUtf8("\\{|\\}|-")), QString());
    *out = out->left(8);
}

void AddListener::setLastSavedDirectory(QString dir) {
    setProperty("_last_saved_directory", dir);
}

void AddListener::on_checkBox_random_clicked() {
    if (ui->checkBox_random->isChecked()) {
        ui->lineEdit_c2auth->setEnabled(false);
        if (ui->radioButton_commauth->isChecked()) {
            ui->spinBox_ota_count->setDisabled(true);
            ui->spinBox_ota_count->hide();
        } else {
            ui->spinBox_ota_count->setEnabled(true);
            ui->spinBox_ota_count->show();
        }
    } else {
        ui->lineEdit_c2auth->setEnabled(true);
        ui->spinBox_ota_count->setDisabled(true);
    }
}

void AddListener::on_radioButton_ota_clicked() {
    if (ui->radioButton_ota->isChecked()) {
        ui->spinBox_ota_count->setDisabled(true);
        ui->lineEdit_c2auth->setEnabled(true);
        ui->spinBox_ota_count->show();
        ui->checkBox_random->setCheckState(Qt::Unchecked);
    }
}

void AddListener::on_radioButton_commauth_clicked() {
    if (ui->radioButton_commauth->isChecked()) {
        ui->spinBox_ota_count->setDisabled(true);
        ui->lineEdit_c2auth->setEnabled(true);
        ui->spinBox_ota_count->hide();
        ui->checkBox_random->setCheckState(Qt::Unchecked);
    }
}

void AddListener::on_checkBox_same_as_bind_clicked() {
    if (ui->checkBox_same_as_bind->isChecked()) {
        ui->lineEdit_rothosts->setText(ui->comboBox_bindIps->currentText());
        ui->lineEdit_rothosts->setDisabled(true);
    } else {
        ui->lineEdit_rothosts->clear();
        ui->lineEdit_rothosts->setDisabled(false);
    }
}

void AddListener::on_pushButton_save_clicked() {
    check_fields();
    if (!property("_check_ok").toBool())
        return;

    const QString listenerName = ui->line_listenername->text().trimmed();
    const QString host = ui->comboBox_bindIps->currentText();
    const QString port = ui->line_port->text();
    QStringList uris = ui->line_uri->text().split(QString::fromUtf8(","));
    uris.removeAll(QString());
    const QJsonArray c2Uri = QJsonArray::fromStringList(uris);
    const bool isRandom = ui->checkBox_random->isChecked();
    const bool dieOffline = ui->checkBox_die_offline->isChecked();
    const bool ssl = ui->comboBox_ssl->currentText() == QString::fromUtf8("Yes");
    const QString osType = ui->comboBox_os->currentText() == QString::fromUtf8("windows")
        ? QString::fromUtf8("windows") : QString::fromUtf8("linux");

    QJsonArray authKeys;
    bool authType = false;
    int authCount = 0;
    if (!isRandom) {
        if (ui->lineEdit_c2auth->text().isEmpty()) {
            MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("C2 auth is empty"),
                                                         QString::fromUtf8("Error"), this);
            w->show();
            return;
        }
        if (ui->radioButton_commauth->isChecked()) {
            authKeys.append(ui->lineEdit_c2auth->text());
            authType = false;
            authCount = 0;
        } else if (ui->radioButton_ota->isChecked()) {
            const QStringList parts = ui->lineEdit_c2auth->text().split(QString::fromUtf8(","));
            authKeys = QJsonArray::fromStringList(parts);
            authType = true;
            authCount = 0;
        } else {
            MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("All fields are mandatory"),
                                                         QString::fromUtf8("Error"), this);
            w->show();
            return;
        }
    } else {
        if (ui->radioButton_commauth->isChecked()) {
            authType = false;
            authCount = 1;
        } else if (ui->radioButton_ota->isChecked()) {
            authType = true;
            authCount = ui->spinBox_ota_count->value();
        } else {
            MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("All fields are mandatory"),
                                                         QString::fromUtf8("Error"), this);
            w->show();
            return;
        }
    }

    QJsonObject listener;
    listener.insert(QString::fromUtf8("listener_name"), listenerName);
    listener.insert(QString::fromUtf8("host"), host.trimmed());
    listener.insert(QString::fromUtf8("port"), port.trimmed());
    listener.insert(QString::fromUtf8("os_type"), osType.trimmed());
    listener.insert(QString::fromUtf8("ssl"), ssl);
    listener.insert(QString::fromUtf8("c2_uri"), c2Uri);
    listener.insert(QString::fromUtf8("is_random"), isRandom);
    listener.insert(QString::fromUtf8("auth_count"), authCount);
    listener.insert(QString::fromUtf8("auth_type"), authType);
    listener.insert(QString::fromUtf8("c2_authkeys"), authKeys);
    listener.insert(QString::fromUtf8("die_offline"), dieOffline);
    listener.insert(QString::fromUtf8("sleep"), ui->spinBox_sleep->value());
    listener.insert(QString::fromUtf8("jitter"), ui->spinBox_jitter->value());
    listener.insert(QString::fromUtf8("obfsleep"), ui->comboBox_sleep->currentText().trimmed());
    listener.insert(QString::fromUtf8("exec_method"), ui->comboBox_execmethod->currentText().trimmed());
    listener.insert(QString::fromUtf8("data_encoding"), ui->comboBox_dataencoding->currentText().trimmed());
    listener.insert(QString::fromUtf8("delay_exec"), ui->spinBox_delayexecution->value());

    if (!ui->lineEdit_proxy->text().isEmpty())
        listener.insert(QString::fromUtf8("proxy"), ui->lineEdit_proxy->text().trimmed());
    if (!ui->lineEdit_proxyuser->text().isEmpty())
        listener.insert(QString::fromUtf8("proxy_user"), ui->lineEdit_proxyuser->text().trimmed());
    if (!ui->lineEdit_proxypass->text().isEmpty())
        listener.insert(QString::fromUtf8("proxy_pass"), ui->lineEdit_proxypass->text().trimmed());
    if (!ui->lineEdit_useragent->text().isEmpty())
        listener.insert(QString::fromUtf8("useragent"), ui->lineEdit_useragent->text().trimmed());
    else
        listener.insert(QString::fromUtf8("useragent"), QString());
    if (!ui->lineEdit_rothosts->text().isEmpty())
        listener.insert(QString::fromUtf8("rotational_host"), ui->lineEdit_rothosts->text().trimmed());
    else
        listener.insert(QString::fromUtf8("rotational_host"), QString());

    const QString reqPrepend = property("_malleable_req_prepend").toString();
    const QString reqAppend = property("_malleable_req_append").toString();
    const QString respPrepend = property("_malleable_resp_prepend").toString();
    const QString respAppend = property("_malleable_resp_append").toString();
    if (!reqPrepend.isEmpty())
        listener.insert(QString::fromUtf8("prepend"), reqPrepend);
    if (!reqAppend.isEmpty())
        listener.insert(QString::fromUtf8("append"), reqAppend);
    if (!respPrepend.isEmpty())
        listener.insert(QString::fromUtf8("prepend_response"), respPrepend);
    if (!respAppend.isEmpty())
        listener.insert(QString::fromUtf8("append_response"), respAppend);
    const QString emptyResp = ui->plainTextEdit_malleable_response_empty->document()->toPlainText();
    if (!emptyResp.isEmpty())
        listener.insert(QString::fromUtf8("empty_response"), emptyResp);

    if (ui->comboBox_fallbackprofile->currentText() != QString::fromUtf8("None")) {
        listener.insert(QString::fromUtf8("fallback"), ui->comboBox_fallbackprofile->currentText().trimmed());
        listener.insert(QString::fromUtf8("fallback_counter"), ui->spinBox_fallback_counter->value());
    }
    if (ui->comboBox_mutate_data_method->currentText() != QString::fromUtf8("NA")) {
        listener.insert(QString::fromUtf8("mutate_data_method"),
                        ui->comboBox_mutate_data_method->currentText().trimmed());
        listener.insert(QString::fromUtf8("mutate_data_file"), ui->lineEdit_mutate_data_file->text().trimmed());
    }
    if (!ui->lineEdit_keystrategy->text().isEmpty()) {
        listener.insert(QString::fromUtf8("key_strategy_type"),
                        ui->comboBox_keystrategy->currentText().trimmed());
        listener.insert(QString::fromUtf8("key_strategy_value"), ui->lineEdit_keystrategy->text().trimmed());
    }
    if (!ui->lineEdit_killdate->text().isEmpty())
        listener.insert(QString::fromUtf8("killdate"), ui->lineEdit_killdate->text().trimmed());
    if (!ui->lineEdit_stompmodule->text().isEmpty())
        listener.insert(QString::fromUtf8("stomp"), ui->lineEdit_stompmodule->text().trimmed());
    if (!ui->lineEdit_entrypoint->text().isEmpty())
        listener.insert(QString::fromUtf8("entrypoint"), ui->lineEdit_entrypoint->text().trimmed());
    if (!ui->lineEdit_entrypoint_offset->text().isEmpty())
        listener.insert(QString::fromUtf8("entrypoint_offset"),
                        ui->lineEdit_entrypoint_offset->text().trimmed());
    if (!ui->lineEdit_ropdll->text().isEmpty())
        listener.insert(QString::fromUtf8("rop_dll"), ui->lineEdit_ropdll->text().trimmed());
    const QString stackChain = ui->plainTextEdit_stackchain->document()->toPlainText();
    if (!stackChain.isEmpty())
        listener.insert(QString::fromUtf8("stack_chain"), stackChain.trimmed());

    QJsonObject reqHeaders;
    for (int i = 0; i < 10; ++i) {
        QLineEdit *name = reqNameEdit(ui, i);
        QLineEdit *value = reqValueEdit(ui, i);
        if (name && value && !name->text().isEmpty() && !value->text().isEmpty())
            reqHeaders.insert(name->text(), value->text());
    }
    if (!reqHeaders.isEmpty())
        listener.insert(QString::fromUtf8("request_headers"), reqHeaders);

    QJsonObject respHeaders;
    for (int i = 0; i < 10; ++i) {
        QLineEdit *name = respNameEdit(ui, i);
        QLineEdit *value = respValueEdit(ui, i);
        if (name && value && !name->text().isEmpty() && !value->text().isEmpty())
            respHeaders.insert(name->text(), value->text());
    }
    if (!respHeaders.isEmpty())
        listener.insert(QString::fromUtf8("response_headers"), respHeaders);

    if (!listener.isEmpty()) {
        QJsonObject msg;
        msg.insert(QString::fromUtf8("task"), 6);
        msg.insert(QString::fromUtf8("listener"), listener);
        listenerSend(this, msg);
        setProperty("_last_request", msg);
    }
    close();
}

void AddListener::on_pushButton_loadprofile_clicked() {
    ui->label_error->clear();
    const QString path = QFileDialog::getOpenFileName(
        this, QString::fromUtf8("Select json profile"),
        property("_last_saved_directory").toString(), QString(), nullptr,
        QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly))
        return;
    QTextStream stream(&file);
    const QByteArray data = stream.readAll().toUtf8();
    const QJsonDocument doc = QJsonDocument::fromJson(data);
    const QJsonObject listeners = doc.object().value(QString::fromUtf8("listeners")).toObject();
    if (listeners.size() > 1) {
        ui->label_error->setText(QString::fromUtf8("Json file cannot contain multiple listener configurations"));
        file.close();
        return;
    }
    if (listeners.isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("Json file does not contain 'listeners' profile"));
        file.close();
        return;
    }
    const QStringList names = listeners.keys();
    for (const QString &name : names) {
        ui->line_listenername->setText(name);
        const QJsonObject cfg = listeners.value(name).toObject();
        const QStringList keys = cfg.keys();
        for (const QString &key : keys) {
            const QJsonValue val = cfg.value(key);
            if (key == QString::fromUtf8("host"))
                setComboText(ui->comboBox_bindIps, val.toString());
            else if (key == QString::fromUtf8("fallback"))
                setComboText(ui->comboBox_fallbackprofile, val.toString());
            else if (key == QString::fromUtf8("fallback_counter"))
                ui->spinBox_fallback_counter->setValue(val.toInt());
            else if (key == QString::fromUtf8("rotational_host"))
                ui->lineEdit_rothosts->setText(val.toString());
            else if (key == QString::fromUtf8("c2_auth"))
                ui->lineEdit_c2auth->setText(val.toString());
            else if (key == QString::fromUtf8("proxy"))
                ui->lineEdit_proxy->setText(val.toString());
            else if (key == QString::fromUtf8("proxy_user"))
                ui->lineEdit_proxyuser->setText(val.toString());
            else if (key == QString::fromUtf8("proxy_pass"))
                ui->lineEdit_proxypass->setText(val.toString());
            else if (key == QString::fromUtf8("stomp"))
                ui->lineEdit_stompmodule->setText(val.toString());
            else if (key == QString::fromUtf8("sleep"))
                ui->spinBox_sleep->setValue(val.toInt());
            else if (key == QString::fromUtf8("jitter"))
                ui->spinBox_jitter->setValue(val.toInt());
            else if (key == QString::fromUtf8("delay_exec"))
                ui->spinBox_delayexecution->setValue(val.toInt());
            else if (key == QString::fromUtf8("port"))
                ui->line_port->setText(val.toString());
            else if (key == QString::fromUtf8("die_offline"))
                ui->checkBox_die_offline->setCheckState(val.toBool() ? Qt::Checked : Qt::Unchecked);
            else if (key == QString::fromUtf8("ssl"))
                setComboText(ui->comboBox_ssl, val.toBool() ? QString::fromUtf8("Yes") : QString::fromUtf8("No"));
            else if (key == QString::fromUtf8("obfsleep"))
                setComboText(ui->comboBox_sleep, val.toString());
            else if (key == QString::fromUtf8("useragent"))
                ui->lineEdit_useragent->setText(val.toString());
            else if (key == QString::fromUtf8("c2_uri")) {
                QStringList uris;
                for (const QJsonValue &v : val.toArray())
                    uris << v.toString();
                ui->line_uri->setText(uris.join(QString::fromUtf8(",")));
            } else if (key == QString::fromUtf8("request_headers"))
                fillHeaderEdits(ui, val.toObject(), true);
            else if (key == QString::fromUtf8("response_headers"))
                fillHeaderEdits(ui, val.toObject(), false);
            else if (key == QString::fromUtf8("auth_count"))
                ui->spinBox_ota_count->setValue(val.toInt());
            else if (key == QString::fromUtf8("auth_type")) {
                const bool ota = val.toBool();
                ui->radioButton_ota->setChecked(ota);
                ui->radioButton_commauth->setChecked(!ota);
            } else if (key == QString::fromUtf8("c2_authkeys")) {
                QStringList auths;
                for (const QJsonValue &v : val.toArray())
                    auths << v.toString();
                ui->lineEdit_c2auth->setText(auths.join(QString::fromUtf8(",")));
            } else if (key == QString::fromUtf8("killdate"))
                ui->lineEdit_killdate->setText(val.toString());
            else if (key == QString::fromUtf8("data_encoding"))
                setComboText(ui->comboBox_dataencoding, val.toString());
            else if (key == QString::fromUtf8("key_strategy_type"))
                setComboText(ui->comboBox_keystrategy, val.toString());
            else if (key == QString::fromUtf8("key_strategy_value"))
                ui->lineEdit_keystrategy->setText(val.toString());
            else if (key == QString::fromUtf8("exec_method"))
                setComboText(ui->comboBox_execmethod, val.toString());
            else if (key == QString::fromUtf8("entrypoint"))
                ui->lineEdit_entrypoint->setText(val.toString());
            else if (key == QString::fromUtf8("entrypoint_offset"))
                ui->lineEdit_entrypoint_offset->setText(val.toString());
            else if (key == QString::fromUtf8("rop_dll"))
                ui->lineEdit_ropdll->setText(val.toString());
            else if (key == QString::fromUtf8("stack_chain"))
                ui->plainTextEdit_stackchain->setPlainText(val.toString());
            else if (key == QString::fromUtf8("mutate_data_method"))
                setComboText(ui->comboBox_mutate_data_method, val.toString());
            else if (key == QString::fromUtf8("mutate_data_file"))
                ui->lineEdit_mutate_data_file->setText(val.toString());
            else if (key == QString::fromUtf8("prepend"))
                setProperty("_malleable_req_prepend", val.toString());
            else if (key == QString::fromUtf8("append"))
                setProperty("_malleable_req_append", val.toString());
            else if (key == QString::fromUtf8("prepend_response"))
                setProperty("_malleable_resp_prepend", val.toString());
            else if (key == QString::fromUtf8("append_response"))
                setProperty("_malleable_resp_append", val.toString());
            else if (key == QString::fromUtf8("empty_response"))
                ui->plainTextEdit_malleable_response_empty->setPlainText(val.toString());
        }
    }
    file.close();
    composeMalleable(ui->plainTextEdit_malleable_request,
                     property("_malleable_req_prepend").toString(),
                     property("_malleable_req_append").toString(),
                     QString::fromUtf8("BadgerPostRequest"));
    composeMalleable(ui->plainTextEdit_malleable_response_full,
                     property("_malleable_resp_prepend").toString(),
                     property("_malleable_resp_append").toString(),
                     QString::fromUtf8("RatelServerResponse"));
}

void AddListener::on_pushButton_malleable_request_clicked() {
    MalleablePost dlg(this);
    dlg.ui->plainTextEdit_prepend->setPlainText(property("_malleable_req_prepend").toString());
    dlg.ui->plainTextEdit_append->setPlainText(property("_malleable_req_append").toString());
    if (dlg.exec() == 1) {
        const QString prepend = dlg.ui->plainTextEdit_prepend->toPlainText();
        const QString append = dlg.ui->plainTextEdit_append->toPlainText();
        setProperty("_malleable_req_prepend", prepend);
        setProperty("_malleable_req_append", append);
        QString text = QString::fromUtf8("BadgerPostRequest");
        if (!prepend.isEmpty())
            text = prepend + text;
        if (!append.isEmpty())
            text += append;
        ui->plainTextEdit_malleable_request->setPlainText(text);
    }
}

void AddListener::on_pushButton_malleable_response_clicked() {
    MalleablePost dlg(this);
    dlg.ui->plainTextEdit_prepend->setPlainText(property("_malleable_resp_prepend").toString());
    dlg.ui->plainTextEdit_append->setPlainText(property("_malleable_resp_append").toString());
    if (dlg.exec() == 1) {
        const QString prepend = dlg.ui->plainTextEdit_prepend->toPlainText();
        const QString append = dlg.ui->plainTextEdit_append->toPlainText();
        setProperty("_malleable_resp_prepend", prepend);
        setProperty("_malleable_resp_append", append);
        QString text = QString::fromUtf8("RatelServerResponse");
        if (!prepend.isEmpty())
            text = prepend + text;
        if (!append.isEmpty())
            text += append;
        ui->plainTextEdit_malleable_response_full->setPlainText(text);
    }
}

void AddListener::on_comboBox_execmethod_currentTextChanged(QString const& text) {
    ui->label_error->setText(text == QString::fromUtf8("Function")
        ? QString::fromUtf8("Using 'function' execution method will disable thread entrypoint spoofing")
        : QString());
}

void AddListener::on_comboBox_keystrategy_currentTextChanged(QString const& text) {
    if (text == QString::fromUtf8("default")) {
        ui->lineEdit_keystrategy->clear();
        ui->label_27->hide();
        ui->lineEdit_keystrategy->hide();
        return;
    }
    ui->label_27->show();
    ui->lineEdit_keystrategy->show();
    if (text == QString::fromUtf8("domain"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("Internal FQDN"));
    else if (text == QString::fromUtf8("hostname"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("Hostname to run on"));
    else if (text == QString::fromUtf8("username"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("Username to validate"));
    else if (text == QString::fromUtf8("external_dns_a"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("external_domain:IP"));
    else if (text == QString::fromUtf8("external_dns_cname"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("external_domain:CNAME"));
    else if (text == QString::fromUtf8("external_dns_txt"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("external_domain:TXT"));
    else if (text == QString::fromUtf8("env_var"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("key:value"));
}

void AddListener::on_comboBox_mutate_data_method_currentTextChanged(QString const& text) {
    const bool hide = (text == QString::fromUtf8("NA"));
    ui->label_33->setVisible(!hide);
    ui->lineEdit_mutate_data_file->setVisible(!hide);
}
