// EditHttpListener - generated stubs (do not edit)
#include "EditHttpListener.h"
#include "ui/ui_EditHttpListener.h"
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QTextDocument>
#include "MalleablePost.h"
#include "ui/ui_MalleablePost.h"
#include "MessageInfoWindow.h"

EditHttpListener::EditHttpListener(QWidget *parent) : QDialog(parent), ui(new Ui::EditHttpListener) {
    ui->setupUi(this);
    // recovered partial: original ctor also stores QWebSocket* and four malleable
    // prepend/append strings passed as ctor arguments, omitted from generated signature.
}

EditHttpListener::~EditHttpListener() { delete ui; }
void EditHttpListener::check_fields() {
    ui->label_error->clear();
    if (ui->line_listenername->text().trimmed().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Listener name field is empty"));
        return;
    }
    if (ui->lineEdit_rothosts->text().trimmed().isEmpty()) {
        ui->label_error->setText(QString::fromUtf8("!!! Rotational hosts field is empty"));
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

void EditHttpListener::on_checkBox_random_clicked() {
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

void EditHttpListener::on_radioButton_ota_clicked() {
    if (ui->radioButton_ota->isChecked()) {
        ui->spinBox_ota_count->setDisabled(true);
        ui->lineEdit_c2auth->setEnabled(true);
        ui->spinBox_ota_count->show();
        ui->checkBox_random->setChecked(false);
    }
}

void EditHttpListener::on_radioButton_commauth_clicked() {
    if (ui->radioButton_commauth->isChecked()) {
        ui->spinBox_ota_count->setDisabled(true);
        ui->lineEdit_c2auth->setEnabled(true);
        ui->spinBox_ota_count->hide();
        ui->checkBox_random->setChecked(false);
    }
}

void EditHttpListener::on_checkBox_same_as_bind_clicked() {
    if (!ui->checkBox_same_as_bind->isChecked()) {
        ui->lineEdit_rothosts->clear();
        ui->lineEdit_rothosts->setDisabled(false);
    } else {
        ui->lineEdit_rothosts->setText(ui->comboBox_bindIps->currentText());
        ui->lineEdit_rothosts->setDisabled(true);
    }
}

void EditHttpListener::on_pushButton_malleable_request_clicked() {
    MalleablePost dlg(this);
    dlg.ui->plainTextEdit_prepend->setPlainText(property("_malleable_req_prepend").toString());
    dlg.ui->plainTextEdit_append->setPlainText(property("_malleable_req_append").toString());
    if (dlg.exec() == QDialog::Accepted) {
        const QString prepend = dlg.ui->plainTextEdit_prepend->toPlainText();
        const QString append = dlg.ui->plainTextEdit_append->toPlainText();
        setProperty("_malleable_req_prepend", prepend);
        setProperty("_malleable_req_append", append);
        QString text = QString::fromUtf8("BadgerPostRequestGoesHere");
        if (!prepend.isEmpty())
            text = prepend + text;
        if (!append.isEmpty())
            text += append;
        ui->plainTextEdit_malleable_request->setPlainText(text);
    }
}

void EditHttpListener::on_pushButton_malleable_response_clicked() {
    MalleablePost dlg(this);
    dlg.ui->plainTextEdit_prepend->setPlainText(property("_malleable_resp_prepend").toString());
    dlg.ui->plainTextEdit_append->setPlainText(property("_malleable_resp_append").toString());
    if (dlg.exec() == QDialog::Accepted) {
        const QString prepend = dlg.ui->plainTextEdit_prepend->toPlainText();
        const QString append = dlg.ui->plainTextEdit_append->toPlainText();
        setProperty("_malleable_resp_prepend", prepend);
        setProperty("_malleable_resp_append", append);
        QString text = QString::fromUtf8("RatelServerResponseGoesHere");
        if (!prepend.isEmpty())
            text = prepend + text;
        if (!append.isEmpty())
            text += append;
        ui->plainTextEdit_malleable_response_full->setPlainText(text);
    }
}

void EditHttpListener::on_comboBox_execmethod_currentTextChanged(QString const& text) {
    ui->label_error->setText(text == QString::fromUtf8("Function")
        ? QString::fromUtf8("Using 'function' execution method will disable thread entrypoint spoofing")
        : QString());
}

void EditHttpListener::on_comboBox_keystrategy_currentTextChanged(QString const& text) {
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

void EditHttpListener::on_comboBox_mutate_data_method_currentTextChanged(QString const& text) {
    const bool hide = (text == QString::fromUtf8("NA"));
    ui->label_33->setVisible(!hide);
    ui->lineEdit_mutate_data_file->setVisible(!hide);
}

void EditHttpListener::on_pushButton_save_clicked() {
    check_fields();
    if (!ui->label_error->text().isEmpty())
        return;

    QStringList uris = ui->line_uri->text().split(QString::fromUtf8(","));
    uris.removeAll(QString());
    const bool isRandom = ui->checkBox_random->isChecked();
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
            authKeys = QJsonArray::fromStringList(ui->lineEdit_c2auth->text().split(QString::fromUtf8(",")));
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

    const QString osType = ui->comboBox_os->currentText() == QString::fromUtf8("windows")
        ? QString::fromUtf8("windows") : QString::fromUtf8("linux");
    const bool ssl = (ui->comboBox_ssl->currentText() == QString::fromUtf8("Yes"));

    QJsonObject out;
    out.insert(QString::fromUtf8("listener_name"), ui->line_listenername->text().trimmed());
    out.insert(QString::fromUtf8("host"), ui->comboBox_bindIps->currentText().trimmed());
    out.insert(QString::fromUtf8("port"), ui->line_port->text().trimmed());
    out.insert(QString::fromUtf8("os_type"), osType);
    out.insert(QString::fromUtf8("ssl"), ssl);
    out.insert(QString::fromUtf8("c2_uri"), QJsonArray::fromStringList(uris));
    out.insert(QString::fromUtf8("is_random"), isRandom);
    out.insert(QString::fromUtf8("auth_count"), authCount);
    out.insert(QString::fromUtf8("auth_type"), authType);
    out.insert(QString::fromUtf8("c2_authkeys"), authKeys);
    out.insert(QString::fromUtf8("die_offline"), ui->checkBox_die_offline->isChecked());
    out.insert(QString::fromUtf8("sleep"), ui->spinBox_sleep->value());
    out.insert(QString::fromUtf8("jitter"), ui->spinBox_jitter->value());
    out.insert(QString::fromUtf8("delay_exec"), ui->spinBox_delayexecution->value());
    out.insert(QString::fromUtf8("obfsleep"), ui->comboBox_sleep->currentText().trimmed());
    out.insert(QString::fromUtf8("exec_method"), ui->comboBox_execmethod->currentText().trimmed());
    out.insert(QString::fromUtf8("data_encoding"), ui->comboBox_dataencoding->currentText().trimmed());

    if (!ui->lineEdit_proxy->text().isEmpty())
        out.insert(QString::fromUtf8("proxy"), ui->lineEdit_proxy->text().trimmed());
    if (!ui->lineEdit_proxyuser->text().isEmpty())
        out.insert(QString::fromUtf8("proxy_user"), ui->lineEdit_proxyuser->text().trimmed());
    if (!ui->lineEdit_proxypass->text().isEmpty())
        out.insert(QString::fromUtf8("proxy_pass"), ui->lineEdit_proxypass->text().trimmed());
    out.insert(QString::fromUtf8("useragent"), ui->lineEdit_useragent->text().trimmed());
    out.insert(QString::fromUtf8("rotational_host"), ui->lineEdit_rothosts->text().trimmed());
    const QString prepend = property("_malleable_req_prepend").toString();
    const QString append = property("_malleable_req_append").toString();
    const QString prependResp = property("_malleable_resp_prepend").toString();
    const QString appendResp = property("_malleable_resp_append").toString();
    if (!prepend.isEmpty())
        out.insert(QString::fromUtf8("prepend"), prepend);
    if (!append.isEmpty())
        out.insert(QString::fromUtf8("append"), append);
    if (!prependResp.isEmpty())
        out.insert(QString::fromUtf8("prepend_response"), prependResp);
    if (!appendResp.isEmpty())
        out.insert(QString::fromUtf8("append_response"), appendResp);
    const QString emptyResp = ui->plainTextEdit_malleable_response_empty->document()->toPlainText();
    if (!emptyResp.isEmpty())
        out.insert(QString::fromUtf8("empty_response"), emptyResp);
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

    QJsonObject reqHeaders;
    const QList<QPair<QLineEdit *, QLineEdit *>> reqPairs = {
        {ui->lineEdit_headername_request_0, ui->lineEdit_headervalue_request_0},
        {ui->lineEdit_headername_request_1, ui->lineEdit_headervalue_request_1},
        {ui->lineEdit_headername_request_2, ui->lineEdit_headervalue_request_2},
        {ui->lineEdit_headername_request_3, ui->lineEdit_headervalue_request_3},
        {ui->lineEdit_headername_request_4, ui->lineEdit_headervalue_request_4},
        {ui->lineEdit_headername_request_5, ui->lineEdit_headervalue_request_5},
        {ui->lineEdit_headername_request_6, ui->lineEdit_headervalue_request_6},
        {ui->lineEdit_headername_request_7, ui->lineEdit_headervalue_request_7},
        {ui->lineEdit_headername_request_8, ui->lineEdit_headervalue_request_8},
        {ui->lineEdit_headername_request_9, ui->lineEdit_headervalue_request_9}
    };
    for (const auto &p : reqPairs) {
        if (!p.first->text().isEmpty() && !p.second->text().isEmpty())
            reqHeaders.insert(p.first->text(), p.second->text());
    }
    if (!reqHeaders.isEmpty())
        out.insert(QString::fromUtf8("request_headers"), reqHeaders);

    QJsonObject respHeaders;
    const QList<QPair<QLineEdit *, QLineEdit *>> respPairs = {
        {ui->lineEdit_headername_response_0, ui->lineEdit_headervalue_response_0},
        {ui->lineEdit_headername_response_1, ui->lineEdit_headervalue_response_1},
        {ui->lineEdit_headername_response_2, ui->lineEdit_headervalue_response_2},
        {ui->lineEdit_headername_response_3, ui->lineEdit_headervalue_response_3},
        {ui->lineEdit_headername_response_4, ui->lineEdit_headervalue_response_4},
        {ui->lineEdit_headername_response_5, ui->lineEdit_headervalue_response_5},
        {ui->lineEdit_headername_response_6, ui->lineEdit_headervalue_response_6},
        {ui->lineEdit_headername_response_7, ui->lineEdit_headervalue_response_7},
        {ui->lineEdit_headername_response_8, ui->lineEdit_headervalue_response_8},
        {ui->lineEdit_headername_response_9, ui->lineEdit_headervalue_response_9}
    };
    for (const auto &p : respPairs) {
        if (!p.first->text().isEmpty() && !p.second->text().isEmpty())
            respHeaders.insert(p.first->text(), p.second->text());
    }
    if (!respHeaders.isEmpty())
        out.insert(QString::fromUtf8("response_headers"), respHeaders);

    if (!out.isEmpty()) {
        QJsonObject msg;
        msg.insert(QString::fromUtf8("task"), 53);
        msg.insert(QString::fromUtf8("type"), QString::fromUtf8("http"));
        msg.insert(QString::fromUtf8("listener"), out);
        if (QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>()))
            ws->sendTextMessage(QString::fromUtf8(QJsonDocument(msg).toJson(QJsonDocument::Compact)));
        // recovered partial: original sends through QWebSocket ctor member (this+48).
        setProperty("_last_request", msg);
    }
    close();
}
