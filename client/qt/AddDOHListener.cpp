// AddDOHListener - generated stubs (do not edit)
#include "AddDOHListener.h"
#include "ui/ui_AddDOHListener.h"
#include <QFile>
#include <QFileDialog>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QRegularExpression>
#include <QTextDocument>
#include <QUuid>
#include "MessageInfoWindow.h"

static void dohSetComboText(QComboBox *combo, const QString &text) {
    if (!combo)
        return;
    int idx = combo->findText(text);
    if (idx < 0) {
        combo->addItem(text);
        idx = combo->findText(text);
    }
    combo->setCurrentIndex(idx);
}

AddDOHListener::AddDOHListener(QWidget *parent) : QDialog(parent), ui(new Ui::AddDOHListener) {
    ui->setupUi(this);
}

AddDOHListener::~AddDOHListener() { delete ui; }
void AddDOHListener::check_fields() {
    ui->label_error->clear();
    if (ui->line_listenername->text().trimmed().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Listener name field is empty"));
        return;
    }
    if (ui->lineEdit_dnshosts->text().trimmed().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Subdomain field is empty"));
        return;
    }
    if (ui->lineEdit_checkinA->text().trimmed().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Checkin A record field is empty"));
        return;
    }
    if (ui->lineEdit_idleA->text().trimmed().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Idle A record field is empty"));
        return;
    }
    if (ui->lineEdit_spoofedTxt->text().trimmed().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Spoofed TXT record field is empty"));
        return;
    }
    if (ui->lineEdit_rothosts->text().trimmed().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! DOH domain field is empty"));
        return;
    }
    if (ui->line_port->text().trimmed().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Port field is empty"));
        return;
    }
    if (ui->lineEdit_useragent->text().trimmed().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Useragent field is empty"));
        return;
    }
    if (ui->line_uri->text().trimmed().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! URI field is empty"));
        return;
    }
}

void AddDOHListener::generateRandomString(QString *out) {
    if (!out)
        return;
    *out = QUuid::createUuid().toString();
    out->replace(QRegularExpression(QString::fromUtf8("\\{|\\}|-")), QString());
    *out = out->left(16);
}

void AddDOHListener::setLastSavedDirectory(QString dir) {
    setProperty("_last_saved_directory", dir);
}

void AddDOHListener::on_checkBox_random_clicked() {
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

void AddDOHListener::on_radioButton_ota_clicked() {
    if (ui->radioButton_ota->isChecked()) {
        ui->spinBox_ota_count->setDisabled(true);
        ui->lineEdit_c2auth->setEnabled(true);
        ui->spinBox_ota_count->show();
        ui->checkBox_random->setChecked(false);
    }
}

void AddDOHListener::on_radioButton_commauth_clicked() {
    if (ui->radioButton_commauth->isChecked()) {
        ui->spinBox_ota_count->setDisabled(true);
        ui->lineEdit_c2auth->setEnabled(true);
        ui->spinBox_ota_count->hide();
        ui->checkBox_random->setChecked(false);
    }
}

void AddDOHListener::on_comboBox_execmethod_currentTextChanged(QString const& text) {
    ui->label_error->setText(text == QString::fromUtf8("Function")
        ? QString::fromUtf8("Using 'function' execution method will disable thread entrypoint spoofing")
        : QString());
}

void AddDOHListener::on_comboBox_keystrategy_currentTextChanged(QString const& text) {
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

void AddDOHListener::on_comboBox_mutate_data_method_currentTextChanged(QString const& text) {
    const bool hide = (text == QString::fromUtf8("NA"));
    ui->label_36->setVisible(!hide);
    ui->lineEdit_mutate_data_file->setVisible(!hide);
}

void AddDOHListener::on_pushButton_save_clicked() {
    check_fields();
    if (!ui->label_error->text().isEmpty())
        return;

    const QString listenerName = ui->line_listenername->text();
    const QString host = ui->comboBox_bindIps->currentText();
    const QString port = ui->line_port->text();
    QStringList uris = ui->line_uri->text().split(QString::fromUtf8(","));
    uris.removeAll(QString());
    const QJsonArray c2Uri = QJsonArray::fromStringList(uris);
    const bool dieOffline = ui->checkBox_die_offline->isChecked();
    const QString osType = ui->comboBox_os->currentText() == QString::fromUtf8("windows")
        ? QString::fromUtf8("windows") : QString::fromUtf8("linux");

    bool isRandom = ui->checkBox_random->isChecked();
    int authType = 0;
    int authCount = 0;
    QJsonArray authKeys;
    if (!isRandom) {
        if (ui->lineEdit_c2auth->text().isEmpty()) {
            MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("C2 auth is empty"), QString::fromUtf8("Error"), this);
            w->show();
            return;
        }
        if (ui->radioButton_commauth->isChecked()) {
            authKeys.append(ui->lineEdit_c2auth->text());
        } else if (ui->radioButton_ota->isChecked()) {
            QStringList keys = ui->lineEdit_c2auth->text().split(QString::fromUtf8(","));
            authKeys = QJsonArray::fromStringList(keys);
        } else {
            MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("All fields are mandatory"), QString::fromUtf8("Error"), this);
            w->show();
            return;
        }
    } else {
        authCount = 1;
        if (ui->radioButton_commauth->isChecked()) {
            authType = 0;
        } else if (ui->radioButton_ota->isChecked()) {
            authType = 1;
            authCount = ui->spinBox_ota_count->value();
        } else {
            MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("All fields are mandatory"), QString::fromUtf8("Error"), this);
            w->show();
            return;
        }
    }

    QJsonObject out;
    out.insert(QString::fromUtf8("listener_name"), listenerName.trimmed());
    out.insert(QString::fromUtf8("host"), host.trimmed());
    out.insert(QString::fromUtf8("dnshost"), ui->lineEdit_dnshosts->text().trimmed());
    out.insert(QString::fromUtf8("checkinA"), ui->lineEdit_checkinA->text().trimmed());
    out.insert(QString::fromUtf8("idleA"), ui->lineEdit_idleA->text().trimmed());
    out.insert(QString::fromUtf8("spoofTxt"), ui->lineEdit_spoofedTxt->text().trimmed());
    out.insert(QString::fromUtf8("port"), port.trimmed());
    out.insert(QString::fromUtf8("ssl"), true);
    out.insert(QString::fromUtf8("os_type"), osType.trimmed());
    out.insert(QString::fromUtf8("c2_uri"), c2Uri);
    out.insert(QString::fromUtf8("is_random"), isRandom);
    out.insert(QString::fromUtf8("auth_count"), authCount);
    out.insert(QString::fromUtf8("auth_type"), authType);
    out.insert(QString::fromUtf8("c2_authkeys"), authKeys);
    out.insert(QString::fromUtf8("die_offline"), dieOffline);
    out.insert(QString::fromUtf8("sleep"), ui->spinBox_sleep->value());
    out.insert(QString::fromUtf8("jitter"), ui->spinBox_jitter->value());
    out.insert(QString::fromUtf8("delay_exec"), ui->spinBox_delayexecution->value());
    out.insert(QString::fromUtf8("dns_interval"), ui->spinBox_dnsinterval->value());
    out.insert(QString::fromUtf8("obfsleep"), ui->comboBox_sleep->currentText().trimmed());
    out.insert(QString::fromUtf8("exec_method"), ui->comboBox_execmethod->currentText().trimmed());

    if (!ui->lineEdit_proxy->text().isEmpty())
        out.insert(QString::fromUtf8("proxy"), ui->lineEdit_proxy->text().trimmed());
    if (!ui->lineEdit_proxyuser->text().isEmpty())
        out.insert(QString::fromUtf8("proxy_user"), ui->lineEdit_proxyuser->text().trimmed());
    if (!ui->lineEdit_proxypass->text().isEmpty())
        out.insert(QString::fromUtf8("proxy_pass"), ui->lineEdit_proxypass->text().trimmed());
    out.insert(QString::fromUtf8("useragent"), ui->lineEdit_useragent->text().trimmed());
    out.insert(QString::fromUtf8("rotational_host"), ui->lineEdit_rothosts->text().trimmed());
    if (ui->comboBox_fallbackprofile->currentText() != QString::fromUtf8("None")) {
        out.insert(QString::fromUtf8("fallback"), ui->comboBox_fallbackprofile->currentText().trimmed());
        out.insert(QString::fromUtf8("fallback_counter"), ui->spinBox_fallback_counter->value());
    }
    if (!ui->lineEdit_keystrategy->text().isEmpty()) {
        out.insert(QString::fromUtf8("key_strategy_type"), ui->comboBox_keystrategy->currentText().trimmed());
        out.insert(QString::fromUtf8("key_strategy_value"), ui->lineEdit_keystrategy->text().trimmed());
    }
    if (ui->comboBox_mutate_data_method->currentText() != QString::fromUtf8("NA")) {
        out.insert(QString::fromUtf8("mutate_data_method"), ui->comboBox_mutate_data_method->currentText().trimmed());
        out.insert(QString::fromUtf8("mutate_data_file"), ui->lineEdit_mutate_data_file->text().trimmed());
    }
    if (!ui->lineEdit_killdate->text().isEmpty())
        out.insert(QString::fromUtf8("killdate"), ui->lineEdit_killdate->text().trimmed());
    if (!ui->lineEdit_stompmodule->text().isEmpty())
        out.insert(QString::fromUtf8("stomp"), ui->lineEdit_stompmodule->text().trimmed());
    if (!ui->lineEdit_entrypoint->text().isEmpty())
        out.insert(QString::fromUtf8("entrypoint"), ui->lineEdit_entrypoint->text().trimmed());
    if (!ui->lineEdit_entrypoint_offset->text().isEmpty())
        out.insert(QString::fromUtf8("entrypoint_offset"), ui->lineEdit_entrypoint_offset->text().trimmed());
    if (!ui->lineEdit_ropdll->text().isEmpty())
        out.insert(QString::fromUtf8("rop_dll"), ui->lineEdit_ropdll->text().trimmed());
    const QString chain = ui->plainTextEdit_stackchain->document()->toPlainText();
    if (!chain.isEmpty())
        out.insert(QString::fromUtf8("stack_chain"), chain.trimmed());
    if (!ui->lineEdit_headername->text().isEmpty() && !ui->lineEdit_headervalue->text().isEmpty()) {
        QJsonObject headers;
        headers.insert(ui->lineEdit_headername->text(), ui->lineEdit_headervalue->text());
        out.insert(QString::fromUtf8("request_headers"), headers);
    }

    if (!out.isEmpty()) {
        QJsonObject msg;
        msg.insert(QString::fromUtf8("task"), 48);
        msg.insert(QString::fromUtf8("listener"), out);
        if (QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>()))
            ws->sendTextMessage(QString::fromUtf8(QJsonDocument(msg).toJson(QJsonDocument::Compact)));
        // recovered partial: original sends through QWebSocket ctor member (this+48).
        setProperty("_last_request", msg);
    }
    close();
}

void AddDOHListener::on_pushButton_loadprofile_clicked() {
    ui->label_error->clear();
    const QString path = QFileDialog::getOpenFileName(
        this, QString::fromUtf8("Select json profile"), property("_last_saved_directory").toString(),
        QString(), nullptr, QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly))
        return;
    const QJsonDocument doc = QJsonDocument::fromJson(file.readAll());
    file.close();
    const QJsonObject listeners = doc.object().value(QString::fromUtf8("listeners")).toObject();
    if (listeners.size() > 1) {
        ui->label_error->setText(QString::fromUtf8("Json file cannot contain multiple listener configurations"));
        return;
    }
    if (listeners.isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("Json file does not contain 'listeners' profile"));
        return;
    }
    const QJsonObject cfg = listeners.begin().value().toObject();
    if (cfg.contains(QString::fromUtf8("listener_name")))
        ui->line_listenername->setText(cfg.value(QString::fromUtf8("listener_name")).toString());
    dohSetComboText(ui->comboBox_bindIps, cfg.value(QString::fromUtf8("host")).toString());
    if (cfg.contains(QString::fromUtf8("port")))
        ui->line_port->setText(cfg.value(QString::fromUtf8("port")).toString());
    if (cfg.contains(QString::fromUtf8("dnshost")))
        ui->lineEdit_dnshosts->setText(cfg.value(QString::fromUtf8("dnshost")).toString());
    if (cfg.contains(QString::fromUtf8("checkinA")))
        ui->lineEdit_checkinA->setText(cfg.value(QString::fromUtf8("checkinA")).toString());
    if (cfg.contains(QString::fromUtf8("idleA")))
        ui->lineEdit_idleA->setText(cfg.value(QString::fromUtf8("idleA")).toString());
    if (cfg.contains(QString::fromUtf8("spoofTxt")))
        ui->lineEdit_spoofedTxt->setText(cfg.value(QString::fromUtf8("spoofTxt")).toString());
    if (cfg.contains(QString::fromUtf8("rotational_host")))
        ui->lineEdit_rothosts->setText(cfg.value(QString::fromUtf8("rotational_host")).toString());
    if (cfg.contains(QString::fromUtf8("useragent")))
        ui->lineEdit_useragent->setText(cfg.value(QString::fromUtf8("useragent")).toString());
    if (cfg.contains(QString::fromUtf8("os_type")))
        dohSetComboText(ui->comboBox_os, cfg.value(QString::fromUtf8("os_type")).toString());
    if (cfg.contains(QString::fromUtf8("c2_uri"))) {
        QStringList uris;
        for (const QJsonValue &v : cfg.value(QString::fromUtf8("c2_uri")).toArray())
            uris << v.toString();
        ui->line_uri->setText(uris.join(QString::fromUtf8(",")));
    }
    if (cfg.contains(QString::fromUtf8("die_offline")))
        ui->checkBox_die_offline->setChecked(cfg.value(QString::fromUtf8("die_offline")).toBool());
    if (cfg.contains(QString::fromUtf8("sleep")))
        ui->spinBox_sleep->setValue(cfg.value(QString::fromUtf8("sleep")).toInt());
    if (cfg.contains(QString::fromUtf8("jitter")))
        ui->spinBox_jitter->setValue(cfg.value(QString::fromUtf8("jitter")).toInt());
    if (cfg.contains(QString::fromUtf8("delay_exec")))
        ui->spinBox_delayexecution->setValue(cfg.value(QString::fromUtf8("delay_exec")).toInt());
    if (cfg.contains(QString::fromUtf8("dns_interval")))
        ui->spinBox_dnsinterval->setValue(cfg.value(QString::fromUtf8("dns_interval")).toInt());
    if (cfg.contains(QString::fromUtf8("obfsleep")))
        dohSetComboText(ui->comboBox_sleep, cfg.value(QString::fromUtf8("obfsleep")).toString());
    if (cfg.contains(QString::fromUtf8("exec_method")))
        dohSetComboText(ui->comboBox_execmethod, cfg.value(QString::fromUtf8("exec_method")).toString());
    if (cfg.contains(QString::fromUtf8("proxy")))
        ui->lineEdit_proxy->setText(cfg.value(QString::fromUtf8("proxy")).toString());
    if (cfg.contains(QString::fromUtf8("proxy_user")))
        ui->lineEdit_proxyuser->setText(cfg.value(QString::fromUtf8("proxy_user")).toString());
    if (cfg.contains(QString::fromUtf8("proxy_pass")))
        ui->lineEdit_proxypass->setText(cfg.value(QString::fromUtf8("proxy_pass")).toString());
    if (cfg.contains(QString::fromUtf8("fallback")))
        dohSetComboText(ui->comboBox_fallbackprofile, cfg.value(QString::fromUtf8("fallback")).toString());
    if (cfg.contains(QString::fromUtf8("fallback_counter")))
        ui->spinBox_fallback_counter->setValue(cfg.value(QString::fromUtf8("fallback_counter")).toInt());
    if (cfg.contains(QString::fromUtf8("key_strategy_type")))
        dohSetComboText(ui->comboBox_keystrategy, cfg.value(QString::fromUtf8("key_strategy_type")).toString());
    if (cfg.contains(QString::fromUtf8("key_strategy_value")))
        ui->lineEdit_keystrategy->setText(cfg.value(QString::fromUtf8("key_strategy_value")).toString());
    if (cfg.contains(QString::fromUtf8("mutate_data_method")))
        dohSetComboText(ui->comboBox_mutate_data_method, cfg.value(QString::fromUtf8("mutate_data_method")).toString());
    if (cfg.contains(QString::fromUtf8("mutate_data_file")))
        ui->lineEdit_mutate_data_file->setText(cfg.value(QString::fromUtf8("mutate_data_file")).toString());
    if (cfg.contains(QString::fromUtf8("killdate")))
        ui->lineEdit_killdate->setText(cfg.value(QString::fromUtf8("killdate")).toString());
    if (cfg.contains(QString::fromUtf8("stomp")))
        ui->lineEdit_stompmodule->setText(cfg.value(QString::fromUtf8("stomp")).toString());
    if (cfg.contains(QString::fromUtf8("entrypoint")))
        ui->lineEdit_entrypoint->setText(cfg.value(QString::fromUtf8("entrypoint")).toString());
    if (cfg.contains(QString::fromUtf8("entrypoint_offset")))
        ui->lineEdit_entrypoint_offset->setText(cfg.value(QString::fromUtf8("entrypoint_offset")).toString());
    if (cfg.contains(QString::fromUtf8("rop_dll")))
        ui->lineEdit_ropdll->setText(cfg.value(QString::fromUtf8("rop_dll")).toString());
    if (cfg.contains(QString::fromUtf8("stack_chain")))
        ui->plainTextEdit_stackchain->setPlainText(cfg.value(QString::fromUtf8("stack_chain")).toString());
    if (cfg.contains(QString::fromUtf8("request_headers"))) {
        const QJsonObject headers = cfg.value(QString::fromUtf8("request_headers")).toObject();
        if (!headers.isEmpty()) {
            const QString key = headers.begin().key();
            ui->lineEdit_headername->setText(key);
            ui->lineEdit_headervalue->setText(headers.value(key).toString());
        }
    }
    const bool random = cfg.value(QString::fromUtf8("is_random")).toBool();
    ui->checkBox_random->setChecked(random);
    const int authType = cfg.value(QString::fromUtf8("auth_type")).toInt();
    ui->radioButton_commauth->setChecked(authType == 0);
    ui->radioButton_ota->setChecked(authType == 1);
    if (cfg.contains(QString::fromUtf8("auth_count")))
        ui->spinBox_ota_count->setValue(cfg.value(QString::fromUtf8("auth_count")).toInt());
    if (cfg.contains(QString::fromUtf8("c2_authkeys"))) {
        QStringList keys;
        for (const QJsonValue &v : cfg.value(QString::fromUtf8("c2_authkeys")).toArray())
            keys << v.toString();
        ui->lineEdit_c2auth->setText(keys.join(QString::fromUtf8(",")));
    }
}
