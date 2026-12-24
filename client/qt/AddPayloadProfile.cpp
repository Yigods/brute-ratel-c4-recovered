// AddPayloadProfile - reconstructed from decompilation.
#include "AddPayloadProfile.h"
#include "ui/ui_AddPayloadProfile.h"
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonValue>
#include <QLineEdit>
#include <QTextDocument>
#include <QTabBar>
#include <QTimer>
#include "MalleablePost.h"
#include "ui/ui_MalleablePost.h"
#include "MessageInfoWindow.h"

namespace {
QWebSocket *appWs(QObject *self) {
    QObject *o = self;
    while (o) {
        if (QWebSocket *ws = qobject_cast<QWebSocket *>(o->property("_ws").value<QObject *>()))
            return ws;
        o = o->parent();
    }
    return nullptr;
}
void appSend(QObject *self, const QJsonObject &obj) {
    if (QWebSocket *ws = appWs(self))
        ws->sendTextMessage(QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Compact)));
}
void appSetComboText(QComboBox *combo, const QString &text) {
    if (!combo)
        return;
    int idx = combo->findText(text);
    if (idx < 0) {
        combo->addItem(text);
        idx = combo->findText(text);
    }
    combo->setCurrentIndex(idx);
}
QString appKeyText(const QString &value) { return value.trimmed(); }
} // namespace

AddPayloadProfile::AddPayloadProfile(QWidget *parent) : QDialog(parent), ui(new Ui::AddPayloadProfile) {
    ui->setupUi(this);

    ui->comboBox_payload_type->addItems(QStringList()
        << QString::fromUtf8("HTTP") << QString::fromUtf8("SMB") << QString::fromUtf8("TCP")
        << QString::fromUtf8("DOH") << QString::fromUtf8("DNS"));
    ui->comboBox_execmethod->addItems(QStringList()
        << QString::fromUtf8("Thread-0") << QString::fromUtf8("Thread-1") << QString::fromUtf8("Function"));
    ui->comboBox_execmethod->setCurrentIndex(0);
    ui->comboBox_dataencoding->addItems(QStringList()
        << QString::fromUtf8("Base64") << QString::fromUtf8("Base32") << QString::fromUtf8("Hex"));
    ui->comboBox_sleep->addItems(QStringList()
        << QString::fromUtf8("APC") << QString::fromUtf8("Pooling-0") << QString::fromUtf8("Pooling-1"));
    ui->comboBox_ssl->addItems(QStringList() << QString::fromUtf8("Yes") << QString::fromUtf8("No"));
    ui->comboBox_fallbackprofile->addItem(QString::fromUtf8("None"));
    const QJsonArray existing = property("_existing_names").toJsonArray();
    for (const QJsonValue &v : existing)
        ui->comboBox_fallbackprofile->addItem(v.toString());
    ui->comboBox_keystrategy->addItems(QStringList()
        << QString::fromUtf8("default") << QString::fromUtf8("domain") << QString::fromUtf8("hostname")
        << QString::fromUtf8("username") << QString::fromUtf8("external_dns_a")
        << QString::fromUtf8("external_dns_cname") << QString::fromUtf8("external_dns_txt")
        << QString::fromUtf8("env_var"));
    ui->comboBox_keystrategy->setCurrentIndex(0);
    ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("Internal FQDN"));
    ui->comboBox_mutate_data_method->addItems(QStringList()
        << QString::fromUtf8("NA") << QString::fromUtf8("COFF") << QString::fromUtf8("Dotnet"));
    ui->comboBox_mutate_data_method->setCurrentIndex(0);

    ui->tabWidget->tabBar()->setDrawBase(false);
    ui->tabWidget->setFocusPolicy(Qt::StrongFocus);
    ui->tabWidget->setFocus(Qt::OtherFocusReason);
    ui->plainTextEdit->setReadOnly(true);
    ui->plainTextEdit_2->setReadOnly(true);

    // recovered partial: original ctor took (QWebSocket*, QJsonObject config,
    // QJsonArray existing_names, QWidget*).  The generated header only exposes
    // QWidget*, so the config object and socket are supplied via dynamic
    // properties (_payload_config / _ws).
    QJsonObject config = property("_payload_config").toJsonObject();
    if (config.isEmpty())
        config = property("_payload_configs").toJsonObject();
    // Original ctor config is a profile-name -> profile object map.
    if (!config.isEmpty()) {
        const QStringList topKeys = config.keys();
        if (!topKeys.isEmpty() && config.value(topKeys.first()).isObject()) {
            const QString firstName = topKeys.first();
            const QJsonObject inner = config.value(firstName).toObject();
            if (!inner.contains(QString::fromUtf8("type")) && !inner.contains(QString::fromUtf8("host"))) {
                config = inner;
            } else if (inner.contains(QString::fromUtf8("type")) || inner.contains(QString::fromUtf8("host"))) {
                ui->line_configname->setText(firstName);
                config = inner;
            }
        }
    }
    if (!config.isEmpty()) {
        if (config.contains(QString::fromUtf8("type")))
            appSetComboText(ui->comboBox_payload_type, config.value(QString::fromUtf8("type")).toString());
        if (config.contains(QString::fromUtf8("host")))
            ui->line_host->setText(config.value(QString::fromUtf8("host")).toString());
        if (config.contains(QString::fromUtf8("port")))
            ui->line_port->setText(config.value(QString::fromUtf8("port")).toString());
        if (config.contains(QString::fromUtf8("c2_auth")))
            ui->line_c2auth->setText(config.value(QString::fromUtf8("c2_auth")).toString());
        if (config.contains(QString::fromUtf8("die_offline")))
            ui->checkBox_die_offline->setChecked(config.value(QString::fromUtf8("die_offline")).toBool());
        if (config.contains(QString::fromUtf8("sleep")))
            ui->spinBox_sleep->setValue(config.value(QString::fromUtf8("sleep")).toInt());
        if (config.contains(QString::fromUtf8("jitter")))
            ui->spinBox_jitter->setValue(config.value(QString::fromUtf8("jitter")).toInt());
        if (config.contains(QString::fromUtf8("delay_exec")))
            ui->spinBox_delayexecution->setValue(config.value(QString::fromUtf8("delay_exec")).toInt());
        if (config.contains(QString::fromUtf8("dns_interval")))
            ui->spinBox_dnsinterval->setValue(config.value(QString::fromUtf8("dns_interval")).toInt());
        if (config.contains(QString::fromUtf8("dnshost")))
            ui->lineEdit_dnshosts->setText(config.value(QString::fromUtf8("dnshost")).toString());
        if (config.contains(QString::fromUtf8("checkinA")))
            ui->lineEdit_checkinA->setText(config.value(QString::fromUtf8("checkinA")).toString());
        if (config.contains(QString::fromUtf8("idleA")))
            ui->lineEdit_idleA->setText(config.value(QString::fromUtf8("idleA")).toString());
        if (config.contains(QString::fromUtf8("ssl")))
            ui->comboBox_ssl->setCurrentText(config.value(QString::fromUtf8("ssl")).toBool()
                                                 ? QString::fromUtf8("Yes") : QString::fromUtf8("No"));
        if (config.contains(QString::fromUtf8("c2_uri"))) {
            QStringList uris;
            for (const QJsonValue &v : config.value(QString::fromUtf8("c2_uri")).toArray())
                uris << v.toString();
            ui->line_uri->setText(uris.join(QString::fromUtf8(",")));
        }
        if (config.contains(QString::fromUtf8("useragent")))
            ui->line_useragent->setText(config.value(QString::fromUtf8("useragent")).toString());
        if (config.contains(QString::fromUtf8("proxy")))
            ui->lineEdit_proxy->setText(config.value(QString::fromUtf8("proxy")).toString());
        if (config.contains(QString::fromUtf8("proxy_user")))
            ui->lineEdit_proxyuser->setText(config.value(QString::fromUtf8("proxy_user")).toString());
        if (config.contains(QString::fromUtf8("proxy_pass")))
            ui->lineEdit_proxypass->setText(config.value(QString::fromUtf8("proxy_pass")).toString());
        if (config.contains(QString::fromUtf8("smb_pipe"))) {
            QString pipe = config.value(QString::fromUtf8("smb_pipe")).toString();
            if (pipe.startsWith(QString::fromUtf8("\\\\.\\pipe\\")))
                pipe = pipe.mid(9);
            ui->line_smbpipename->setText(pipe);
        }
        if (config.contains(QString::fromUtf8("stomp")))
            ui->lineEdit_stompmodule->setText(config.value(QString::fromUtf8("stomp")).toString());
        if (config.contains(QString::fromUtf8("entrypoint")))
            ui->lineEdit_entrypoint->setText(config.value(QString::fromUtf8("entrypoint")).toString());
        if (config.contains(QString::fromUtf8("entrypoint_offset")))
            ui->lineEdit_entrypoint_offset->setText(config.value(QString::fromUtf8("entrypoint_offset")).toString());
        if (config.contains(QString::fromUtf8("rop_dll")))
            ui->lineEdit_ropdll->setText(config.value(QString::fromUtf8("rop_dll")).toString());
        if (config.contains(QString::fromUtf8("stack_chain")))
            ui->plainTextEdit_stackchain->setPlainText(config.value(QString::fromUtf8("stack_chain")).toString());
        if (config.contains(QString::fromUtf8("fallback")))
            appSetComboText(ui->comboBox_fallbackprofile, config.value(QString::fromUtf8("fallback")).toString());
        if (config.contains(QString::fromUtf8("fallback_counter")))
            ui->spinBox_fallback_counter->setValue(config.value(QString::fromUtf8("fallback_counter")).toInt());
        if (config.contains(QString::fromUtf8("exec_method")))
            appSetComboText(ui->comboBox_execmethod, config.value(QString::fromUtf8("exec_method")).toString());
        if (config.contains(QString::fromUtf8("data_encoding")))
            appSetComboText(ui->comboBox_dataencoding, config.value(QString::fromUtf8("data_encoding")).toString());
        if (config.contains(QString::fromUtf8("obfsleep")))
            appSetComboText(ui->comboBox_sleep, config.value(QString::fromUtf8("obfsleep")).toString());
        if (config.contains(QString::fromUtf8("key_strategy_type")))
            appSetComboText(ui->comboBox_keystrategy, config.value(QString::fromUtf8("key_strategy_type")).toString());
        if (config.contains(QString::fromUtf8("key_strategy_value")))
            ui->lineEdit_keystrategy->setText(config.value(QString::fromUtf8("key_strategy_value")).toString());
        if (config.contains(QString::fromUtf8("mutate_data_method")))
            appSetComboText(ui->comboBox_mutate_data_method,
                            config.value(QString::fromUtf8("mutate_data_method")).toString());
        if (config.contains(QString::fromUtf8("mutate_data_file")))
            ui->lineEdit_mutate_data_file->setText(config.value(QString::fromUtf8("mutate_data_file")).toString());
        if (config.contains(QString::fromUtf8("killdate")))
            ui->lineEdit_killdate->setText(config.value(QString::fromUtf8("killdate")).toString());
        if (config.contains(QString::fromUtf8("request_headers"))) {
            const QJsonObject headers = config.value(QString::fromUtf8("request_headers")).toObject();
            const QStringList keys = headers.keys();
            for (int i = 0; i < keys.size(); ++i) {
                const QString &key = keys.at(i);
                if (i == 0) {
                    ui->lineEdit_headername->setText(key);
                    ui->lineEdit_headervalue->setText(headers.value(key).toString());
                } else {
                    if (property("_header_count").toInt() >= 20) {
                        MessageInfoWindow *w = new MessageInfoWindow(
                            QString::fromUtf8("Cannot add more than 20 headers"),
                            QString::fromUtf8("Error"));
                        w->show();
                        break;
                    }
                    const int hi = property("_header_count").toInt();
                    QLineEdit *nameEdit = new QLineEdit(this);
                    nameEdit->setText(key);
                    QLineEdit *valueEdit = new QLineEdit(this);
                    valueEdit->setText(headers.value(key).toString());
                    ui->groupBox_headers->hide();
                    ui->groupBox_headers->layout()->addWidget(nameEdit);
                    ui->groupBox_headers->layout()->addWidget(valueEdit);
                    ui->groupBox_headers->show();
                    setProperty("_header_name_" + QByteArray::number(hi), QVariant::fromValue<QObject *>(nameEdit));
                    setProperty("_header_value_" + QByteArray::number(hi), QVariant::fromValue<QObject *>(valueEdit));
                    setProperty("_header_count", hi + 1);
                }
            }
        }
        if (config.contains(QString::fromUtf8("prepend")))
            setProperty("_malleable_req_prepend", config.value(QString::fromUtf8("prepend")).toString());
        if (config.contains(QString::fromUtf8("append")))
            setProperty("_malleable_req_append", config.value(QString::fromUtf8("append")).toString());
        if (config.contains(QString::fromUtf8("prepend_response")))
            setProperty("_malleable_resp_prepend", config.value(QString::fromUtf8("prepend_response")).toString());
        if (config.contains(QString::fromUtf8("append_response")))
            setProperty("_malleable_resp_append", config.value(QString::fromUtf8("append_response")).toString());
        if (config.contains(QString::fromUtf8("empty_response")))
            ui->plainTextEdit_3->setPlainText(config.value(QString::fromUtf8("empty_response")).toString());
    }

    const QString reqPrepend = property("_malleable_req_prepend").toString();
    const QString reqAppend = property("_malleable_req_append").toString();
    if (!reqPrepend.isEmpty())
        ui->plainTextEdit_2->setPlainText(reqPrepend + QString::fromUtf8("BadgerPostRequest"));
    if (!reqAppend.isEmpty()) {
        const QString cur = ui->plainTextEdit_2->document()->toPlainText();
        ui->plainTextEdit_2->setPlainText(cur + reqAppend);
    }
    const QString respPrepend = property("_malleable_resp_prepend").toString();
    const QString respAppend = property("_malleable_resp_append").toString();
    if (!respPrepend.isEmpty())
        ui->plainTextEdit->setPlainText(respPrepend + QString::fromUtf8("RatelServerResponse"));
    if (!respAppend.isEmpty()) {
        const QString cur = ui->plainTextEdit->document()->toPlainText();
        ui->plainTextEdit->setPlainText(cur + respAppend);
    }

    connect(ui->comboBox_payload_type, QOverload<const QString &>::of(&QComboBox::currentIndexChanged),
            this, &AddPayloadProfile::on_comboBox_payload_type_currentIndexChanged);
    connect(ui->comboBox_execmethod, &QComboBox::currentTextChanged,
            this, &AddPayloadProfile::on_comboBox_execmethod_currentTextChanged);
    connect(ui->comboBox_keystrategy, &QComboBox::currentTextChanged,
            this, &AddPayloadProfile::on_comboBox_keystrategy_currentTextChanged);
    connect(ui->comboBox_mutate_data_method, &QComboBox::currentTextChanged,
            this, &AddPayloadProfile::on_comboBox_mutate_data_method_currentTextChanged);
    connect(ui->pushButton_addheaders, &QPushButton::clicked,
            this, &AddPayloadProfile::on_pushButton_addheaders_clicked);
    connect(ui->pushButton_malleable, &QPushButton::clicked,
            this, &AddPayloadProfile::on_pushButton_malleable_clicked);
    connect(ui->pushButton_malleable_response, &QPushButton::clicked,
            this, &AddPayloadProfile::on_pushButton_malleable_response_clicked);
    connect(ui->pushButton_save, &QPushButton::clicked,
            this, &AddPayloadProfile::on_pushButton_save_clicked);
    on_comboBox_payload_type_currentIndexChanged(ui->comboBox_payload_type->currentText());
    on_comboBox_execmethod_currentTextChanged(ui->comboBox_execmethod->currentText());
    on_comboBox_keystrategy_currentTextChanged(ui->comboBox_keystrategy->currentText());
    on_comboBox_mutate_data_method_currentTextChanged(ui->comboBox_mutate_data_method->currentText());

    // The recovered caller sets _existing_names / _ws on this dialog after
    // construction (original passed them through the ctor), so refresh the
    // fallback combo once the event loop runs.
    QTimer::singleShot(0, this, [this]() {
        const QJsonArray names = property("_existing_names").toJsonArray();
        for (const QJsonValue &v : names) {
            const QString name = v.toString();
            if (!name.isEmpty() && ui->comboBox_fallbackprofile->findText(name) < 0)
                ui->comboBox_fallbackprofile->addItem(name);
        }
    });
}

AddPayloadProfile::~AddPayloadProfile() { delete ui; }

void AddPayloadProfile::check_http_data() {
    ui->label_error->clear();
    if (ui->line_configname->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Config name field is empty"));
        return;
    }
    if (ui->line_host->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Host field is empty"));
        return;
    }
    if (ui->line_port->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Port field is empty"));
        return;
    }
    if (ui->line_uri->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! URI field is empty"));
        return;
    }
    if (ui->line_useragent->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Useragent field is empty"));
        return;
    }
    if (ui->line_c2auth->text().isEmpty())
        ui->label_error->setText(QString::fromUtf8("!!! C2Auth field is empty"));
}

void AddPayloadProfile::check_dns_data() {
    ui->label_error->clear();
    if (ui->lineEdit_dnshosts->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! DNS Hosts field is empty"));
        return;
    }
    if (ui->line_host->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Host field is empty"));
        return;
    }
    if (ui->lineEdit_checkinA->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Checkin A Record field is empty"));
        return;
    }
    if (ui->lineEdit_idleA->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Idle A Record field is empty"));
        return;
    }
    if (ui->line_configname->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Config name field is empty"));
        return;
    }
    if (ui->line_port->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Port field is empty"));
        return;
    }
    if (ui->line_c2auth->text().isEmpty())
        ui->label_error->setText(QString::fromUtf8("!!! C2Auth field is empty"));
}

void AddPayloadProfile::check_doh_data() {
    ui->label_error->clear();
    if (ui->lineEdit_dnshosts->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! DNS Hosts field is empty"));
        return;
    }
    if (ui->lineEdit_checkinA->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Checkin A Record field is empty"));
        return;
    }
    if (ui->lineEdit_idleA->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Idle A Record field is empty"));
        return;
    }
    if (ui->line_configname->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Config name field is empty"));
        return;
    }
    if (ui->line_host->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Host field is empty"));
        return;
    }
    if (ui->line_port->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Port field is empty"));
        return;
    }
    if (ui->line_uri->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! URI field is empty"));
        return;
    }
    if (ui->line_useragent->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Useragent field is empty"));
        return;
    }
    if (ui->line_c2auth->text().isEmpty())
        ui->label_error->setText(QString::fromUtf8("!!! C2Auth field is empty"));
}

void AddPayloadProfile::check_tcp_data() {
    ui->label_error->clear();
    if (ui->line_configname->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Config name field is empty"));
        return;
    }
    if (ui->line_port->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Port field is empty"));
        return;
    }
    if (ui->line_c2auth->text().isEmpty())
        ui->label_error->setText(QString::fromUtf8("!!! C2Auth field is empty"));
}

void AddPayloadProfile::check_smb_data() {
    ui->label_error->clear();
    if (ui->line_configname->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Config name field is empty"));
        return;
    }
    if (ui->line_smbpipename->text().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! SMB Pipe field is empty"));
        return;
    }
    if (ui->line_c2auth->text().isEmpty())
        ui->label_error->setText(QString::fromUtf8("!!! C2Auth field is empty"));
}

void AddPayloadProfile::on_pushButton_save_clicked() {
    const QString type = ui->comboBox_payload_type->currentText();
    const bool httpLike = (type == QString::fromUtf8("HTTP") || type == QString::fromUtf8("DOH")
                           || type == QString::fromUtf8("DNS"));
    if (httpLike) {
        if (type == QString::fromUtf8("HTTP"))
            check_http_data();
        else if (type == QString::fromUtf8("DOH"))
            check_doh_data();
        else
            check_dns_data();
        if (!ui->label_error->text().isEmpty())
            return;
    } else if (type == QString::fromUtf8("TCP")) {
        check_tcp_data();
        if (!ui->label_error->text().isEmpty())
            return;
    } else if (type == QString::fromUtf8("SMB")) {
        check_smb_data();
        if (!ui->label_error->text().isEmpty())
            return;
    }

    const bool ssl = ui->comboBox_ssl->currentText() == QString::fromUtf8("Yes");
    QString confName = ui->line_configname->text();
    confName.replace(QString::fromUtf8(" "), QString::fromUtf8("_"));
    const QString host = ui->line_host->text().trimmed();
    const QString port = ui->line_port->text().trimmed();
    const QString c2auth = ui->line_c2auth->text().trimmed();
    const QString obfsleep = ui->comboBox_sleep->currentText().trimmed();
    const QString execMethod = ui->comboBox_execmethod->currentText().trimmed();
    const QString dataEncoding = ui->comboBox_dataencoding->currentText().trimmed();

    QJsonObject cfg;
    if (type == QString::fromUtf8("TCP")) {
        cfg.insert(QString::fromUtf8("host"), host);
        cfg.insert(QString::fromUtf8("port"), port);
        cfg.insert(QString::fromUtf8("c2_auth"), c2auth);
        cfg.insert(QString::fromUtf8("type"), type);
        cfg.insert(QString::fromUtf8("obfsleep"), obfsleep);
        cfg.insert(QString::fromUtf8("exec_method"), execMethod);
        cfg.insert(QString::fromUtf8("sleep"), ui->spinBox_sleep->value());
        cfg.insert(QString::fromUtf8("jitter"), ui->spinBox_jitter->value());
        cfg.insert(QString::fromUtf8("delay_exec"), ui->spinBox_delayexecution->value());
    } else if (type == QString::fromUtf8("SMB")) {
        QString pipe = ui->line_smbpipename->text();
        if (!pipe.startsWith(QString::fromUtf8("\\\\.\\pipe\\")))
            pipe = QString::fromUtf8("\\\\.\\pipe\\") + pipe;
        cfg.insert(QString::fromUtf8("smb_pipe"), pipe.trimmed());
        cfg.insert(QString::fromUtf8("c2_auth"), c2auth);
        cfg.insert(QString::fromUtf8("type"), type);
        cfg.insert(QString::fromUtf8("obfsleep"), obfsleep);
        cfg.insert(QString::fromUtf8("exec_method"), execMethod);
        cfg.insert(QString::fromUtf8("sleep"), ui->spinBox_sleep->value());
        cfg.insert(QString::fromUtf8("jitter"), ui->spinBox_jitter->value());
        cfg.insert(QString::fromUtf8("delay_exec"), ui->spinBox_delayexecution->value());
    } else {
        cfg.insert(QString::fromUtf8("host"), host);
        cfg.insert(QString::fromUtf8("port"), port);
        cfg.insert(QString::fromUtf8("c2_auth"), c2auth);
        cfg.insert(QString::fromUtf8("type"), type);
        cfg.insert(QString::fromUtf8("die_offline"), ui->checkBox_die_offline->isChecked());
        cfg.insert(QString::fromUtf8("sleep"), ui->spinBox_sleep->value());
        cfg.insert(QString::fromUtf8("jitter"), ui->spinBox_jitter->value());
        cfg.insert(QString::fromUtf8("obfsleep"), obfsleep);
        cfg.insert(QString::fromUtf8("exec_method"), execMethod);
        cfg.insert(QString::fromUtf8("data_encoding"), dataEncoding);
        cfg.insert(QString::fromUtf8("delay_exec"), ui->spinBox_delayexecution->value());

        if (type == QString::fromUtf8("DOH") || type == QString::fromUtf8("DNS")) {
            cfg.remove(QString::fromUtf8("data_encoding"));
            cfg.insert(QString::fromUtf8("dns_interval"), ui->spinBox_dnsinterval->value());
            cfg.insert(QString::fromUtf8("dnshost"), ui->lineEdit_dnshosts->text().trimmed());
            cfg.insert(QString::fromUtf8("checkinA"), ui->lineEdit_checkinA->text().trimmed());
            cfg.insert(QString::fromUtf8("idleA"), ui->lineEdit_idleA->text().trimmed());
        }
        if (type == QString::fromUtf8("HTTP") || type == QString::fromUtf8("DOH")) {
            cfg.insert(QString::fromUtf8("ssl"), ssl);
            if (!ui->line_uri->text().isEmpty()) {
                QStringList uris = ui->line_uri->text().split(QString::fromUtf8(","));
                cfg.insert(QString::fromUtf8("c2_uri"), QJsonArray::fromStringList(uris));
            }
            if (!ui->line_useragent->text().isEmpty())
                cfg.insert(QString::fromUtf8("useragent"), ui->line_useragent->text().trimmed());
            if (!ui->lineEdit_proxy->text().isEmpty())
                cfg.insert(QString::fromUtf8("proxy"), ui->lineEdit_proxy->text().trimmed());
            if (!ui->lineEdit_proxyuser->text().isEmpty())
                cfg.insert(QString::fromUtf8("proxy_user"), ui->lineEdit_proxyuser->text().trimmed());
            if (!ui->lineEdit_proxypass->text().isEmpty())
                cfg.insert(QString::fromUtf8("proxy_pass"), ui->lineEdit_proxypass->text().trimmed());
            QJsonObject headers;
            if (!ui->lineEdit_headername->text().isEmpty() && !ui->lineEdit_headervalue->text().isEmpty())
                headers.insert(ui->lineEdit_headername->text(), ui->lineEdit_headervalue->text());
            const int hcount = property("_header_count").toInt();
            for (int i = 0; i < hcount; ++i) {
                QLineEdit *ne = qobject_cast<QLineEdit *>(
                    property("_header_name_" + QByteArray::number(i)).value<QObject *>());
                QLineEdit *ve = qobject_cast<QLineEdit *>(
                    property("_header_value_" + QByteArray::number(i)).value<QObject *>());
                if (ne && ve && !ne->text().isEmpty() && !ve->text().isEmpty())
                    headers.insert(ne->text(), ve->text());
            }
            if (!headers.isEmpty())
                cfg.insert(QString::fromUtf8("request_headers"), headers);
        }
        if (type == QString::fromUtf8("HTTP")) {
            const QString reqPrepend = property("_malleable_req_prepend").toString();
            const QString reqAppend = property("_malleable_req_append").toString();
            const QString respPrepend = property("_malleable_resp_prepend").toString();
            const QString respAppend = property("_malleable_resp_append").toString();
            if (!reqPrepend.isEmpty())
                cfg.insert(QString::fromUtf8("prepend"), reqPrepend);
            if (!reqAppend.isEmpty())
                cfg.insert(QString::fromUtf8("append"), reqAppend);
            if (!respPrepend.isEmpty())
                cfg.insert(QString::fromUtf8("prepend_response"), respPrepend);
            if (!respAppend.isEmpty())
                cfg.insert(QString::fromUtf8("append_response"), respAppend);
            const QString emptyResp = ui->plainTextEdit_3->document()->toPlainText();
            if (!emptyResp.isEmpty())
                cfg.insert(QString::fromUtf8("empty_response"), emptyResp);
        }
    }

    if (!ui->lineEdit_stompmodule->text().isEmpty())
        cfg.insert(QString::fromUtf8("stomp"), ui->lineEdit_stompmodule->text().trimmed());
    if (!ui->lineEdit_entrypoint->text().isEmpty())
        cfg.insert(QString::fromUtf8("entrypoint"), ui->lineEdit_entrypoint->text().trimmed());
    if (!ui->lineEdit_entrypoint_offset->text().isEmpty())
        cfg.insert(QString::fromUtf8("entrypoint_offset"), ui->lineEdit_entrypoint_offset->text().trimmed());
    if (!ui->lineEdit_ropdll->text().isEmpty())
        cfg.insert(QString::fromUtf8("rop_dll"), ui->lineEdit_ropdll->text().trimmed());
    const QString stackChain = ui->plainTextEdit_stackchain->document()->toPlainText();
    if (!stackChain.isEmpty())
        cfg.insert(QString::fromUtf8("stack_chain"), stackChain.trimmed());
    if (httpLike && ui->comboBox_fallbackprofile->currentText() != QString::fromUtf8("None")) {
        cfg.insert(QString::fromUtf8("fallback"), ui->comboBox_fallbackprofile->currentText().trimmed());
        cfg.insert(QString::fromUtf8("fallback_counter"), ui->spinBox_fallback_counter->value());
    }
    if (!ui->lineEdit_keystrategy->text().isEmpty()) {
        cfg.insert(QString::fromUtf8("key_strategy_type"), ui->comboBox_keystrategy->currentText().trimmed());
        cfg.insert(QString::fromUtf8("key_strategy_value"), ui->lineEdit_keystrategy->text().trimmed());
    }
    if (ui->comboBox_mutate_data_method->currentText() != QString::fromUtf8("NA")) {
        cfg.insert(QString::fromUtf8("mutate_data_method"),
                   ui->comboBox_mutate_data_method->currentText().trimmed());
        cfg.insert(QString::fromUtf8("mutate_data_file"), ui->lineEdit_mutate_data_file->text().trimmed());
    }
    if (!ui->lineEdit_killdate->text().isEmpty())
        cfg.insert(QString::fromUtf8("killdate"), ui->lineEdit_killdate->text().trimmed());
    QJsonObject payload;
    if (!confName.isEmpty())
        payload.insert(confName, cfg);

    QJsonObject msg;
    msg.insert(QString::fromUtf8("task"), 30);
    msg.insert(QString::fromUtf8("show"), true);
    msg.insert(QString::fromUtf8("payload_config"), payload);
    appSend(this, msg);
    setProperty("_last_request", msg);
    close();
}

void AddPayloadProfile::on_pushButton_malleable_clicked() {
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
        ui->plainTextEdit_2->setPlainText(text);
    }
}

void AddPayloadProfile::on_pushButton_malleable_response_clicked() {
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
        ui->plainTextEdit->setPlainText(text);
    }
}

void AddPayloadProfile::on_pushButton_addheaders_clicked() {
    if (property("_header_count").toInt() == 20) {
        MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("Cannot add more than 20 headers"),
                                                     QString::fromUtf8("Error"));
        w->show();
        return;
    }
    const int hi = property("_header_count").toInt();
    QLineEdit *nameEdit = new QLineEdit(this);
    nameEdit->setPlaceholderText(QString::fromUtf8("Header name"));
    QLineEdit *valueEdit = new QLineEdit(this);
    valueEdit->setPlaceholderText(QString::fromUtf8("Header value"));
    ui->groupBox_headers->hide();
    ui->groupBox_headers->layout()->addWidget(nameEdit);
    ui->groupBox_headers->layout()->addWidget(valueEdit);
    ui->groupBox_headers->show();
    setProperty("_header_name_" + QByteArray::number(hi), QVariant::fromValue<QObject *>(nameEdit));
    setProperty("_header_value_" + QByteArray::number(hi), QVariant::fromValue<QObject *>(valueEdit));
    setProperty("_header_count", hi + 1);
}

void AddPayloadProfile::on_comboBox_execmethod_currentTextChanged(QString const& text) {
    ui->label_error->setText(text == QString::fromUtf8("Function")
        ? QString::fromUtf8("Using 'function' execution method will disable thread entrypoint spoofing")
        : QString());
}

void AddPayloadProfile::on_comboBox_keystrategy_currentTextChanged(QString const& text) {
    if (text == QString::fromUtf8("default")) {
        ui->lineEdit_keystrategy->clear();
        ui->label_27->hide();
        ui->lineEdit_keystrategy->hide();
        return;
    }
    ui->label_27->show();
    ui->lineEdit_keystrategy->show();
    if (text == QString::fromUtf8("domain"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("internal_fqdn"));
    else if (text == QString::fromUtf8("hostname"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("hostname"));
    else if (text == QString::fromUtf8("username"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("username"));
    else if (text == QString::fromUtf8("external_dns_a"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("external_domain:IP"));
    else if (text == QString::fromUtf8("external_dns_cname"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("external_domain:CNAME"));
    else if (text == QString::fromUtf8("external_dns_txt"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("external_domain:TXT"));
    else if (text == QString::fromUtf8("env_var"))
        ui->lineEdit_keystrategy->setPlaceholderText(QString::fromUtf8("key:value"));
}

void AddPayloadProfile::on_comboBox_payload_type_currentIndexChanged(QString const& text) {
    const bool isHttp = (text == QString::fromUtf8("HTTP"));
    const bool isDoh = (text == QString::fromUtf8("DOH"));
    const bool isDns = (text == QString::fromUtf8("DNS"));
    const bool isSmb = (text == QString::fromUtf8("SMB"));
    const bool isTcp = (text == QString::fromUtf8("TCP"));
    const bool httpLike = isHttp || isDoh;
    const bool dnsLike = isDoh || isDns;
    const bool keyVisible = ui->comboBox_keystrategy->currentText() != QString::fromUtf8("default");
    const bool mutateVisible = ui->comboBox_mutate_data_method->currentText() != QString::fromUtf8("NA");

    ui->tabWidget->setTabVisible(2, isHttp);

    // SMB
    ui->label_9->setVisible(isSmb);
    ui->line_smbpipename->setVisible(isSmb);
    // Host / port
    ui->label_2->setVisible(!isSmb);
    ui->line_host->setVisible(!isSmb);
    ui->label_3->setVisible(!isSmb);
    ui->line_port->setVisible(!isSmb);
    // DNS
    ui->label_12->setVisible(dnsLike);
    ui->lineEdit_dnshosts->setVisible(dnsLike);
    ui->label_4->setVisible(dnsLike);
    ui->lineEdit_checkinA->setVisible(dnsLike);
    ui->label_11->setVisible(dnsLike);
    ui->lineEdit_idleA->setVisible(dnsLike);
    ui->label_20->setVisible(isDns);
    ui->spinBox_dnsinterval->setVisible(isDns);
    // HTTP / DOH
    ui->label_5->setVisible(httpLike);
    ui->line_uri->setVisible(httpLike);
    ui->label_10->setVisible(httpLike);
    ui->line_useragent->setVisible(httpLike);
    ui->label_6->setVisible(httpLike);
    ui->comboBox_ssl->setVisible(httpLike);
    ui->label_13->setVisible(httpLike);
    ui->lineEdit_proxy->setVisible(httpLike);
    ui->label_23->setVisible(httpLike);
    ui->lineEdit_proxyuser->setVisible(httpLike);
    ui->label_24->setVisible(httpLike);
    ui->lineEdit_proxypass->setVisible(httpLike);
    ui->pushButton_addheaders->setVisible(httpLike);
    ui->groupBox_headers->setVisible(httpLike);
    // Common listener fields
    ui->label_7->setVisible(true);
    ui->line_c2auth->setVisible(true);
    ui->label_14->setVisible(true);
    ui->comboBox_fallbackprofile->setVisible(true);
    ui->label_22->setVisible(true);
    ui->spinBox_fallback_counter->setVisible(true);
    ui->checkBox_die_offline->setVisible(httpLike);
    // Transport / opsec fields
    ui->label_18->setVisible(httpLike);
    ui->comboBox_dataencoding->setVisible(httpLike);
    ui->label_32->setVisible(httpLike);
    ui->label_16->setVisible(true);
    ui->spinBox_sleep->setVisible(true);
    ui->label_17->setVisible(true);
    ui->spinBox_jitter->setVisible(true);
    ui->label_33->setVisible(true);
    ui->comboBox_execmethod->setVisible(true);
    ui->label_26->setVisible(true);
    ui->comboBox_sleep->setVisible(true);
    ui->label_31->setVisible(true);
    ui->spinBox_delayexecution->setVisible(true);
    ui->label_25->setVisible(true);
    ui->label_21->setVisible(true);
    ui->lineEdit_killdate->setVisible(true);
    ui->label_30->setVisible(true);
    ui->lineEdit_stompmodule->setVisible(true);
    ui->label_27->setVisible(keyVisible);
    ui->lineEdit_keystrategy->setVisible(keyVisible);
    ui->label_28->setVisible(true);
    ui->label_29->setVisible(true);
    ui->lineEdit_ropdll->setVisible(true);
    ui->label_15->setVisible(true);
    ui->lineEdit_entrypoint->setVisible(true);
    ui->lineEdit_entrypoint_offset->setVisible(true);
    ui->label_34->setVisible(true);
    ui->comboBox_mutate_data_method->setVisible(true);
    ui->label_35->setVisible(mutateVisible);
    ui->lineEdit_mutate_data_file->setVisible(mutateVisible);
    Q_UNUSED(isTcp);
    Q_UNUSED(keyVisible);
}

void AddPayloadProfile::on_comboBox_mutate_data_method_currentTextChanged(QString const& text) {
    const bool hide = (text == QString::fromUtf8("NA"));
    ui->label_35->setVisible(!hide);
    ui->lineEdit_mutate_data_file->setVisible(!hide);
}
