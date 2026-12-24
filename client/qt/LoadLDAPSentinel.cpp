// LoadLDAPSentinel - generated stubs (do not edit)
#include "LoadLDAPSentinel.h"
#include "ui/ui_LoadLDAPSentinel.h"
#include <QJsonDocument>
#include <QJsonObject>
#include "MessageInfoWindow.h"

LoadLDAPSentinel::LoadLDAPSentinel(QWidget *parent) : QWidget(parent), ui(new Ui::LoadLDAPSentinel) {
    ui->setupUi(this);
    const QStringList ids = property("_badger_ids").toStringList();
    for (const QString &id : ids)
        ui->comboBox_badgerId->addItem(id);
    on_radioButton_spn_clicked();
    ui->radioButton_spn->setChecked(true);
    ui->radioButton_all->setChecked(true);
    ui->comboBox_filtertype->setDisabled(true);
    ui->lineEdit_queryfilter->setDisabled(true);
}

LoadLDAPSentinel::~LoadLDAPSentinel() { delete ui; }
void LoadLDAPSentinel::add_default_filters() {
    const QStringList filters = {
        QString::fromUtf8("name"), QString::fromUtf8("memberOf"),
        QString::fromUtf8("sAMAccountName"), QString::fromUtf8("description"),
        QString::fromUtf8("distinguishedName"), QString::fromUtf8("whenCreated"),
        QString::fromUtf8("whenChanged"), QString::fromUtf8("CustomQuery")
    };
    for (const QString &f : filters)
        ui->comboBox_filtertype->addItem(f);
}

void LoadLDAPSentinel::on_pushButton_run_clicked() {
    QString query = ui->checkBox_isForest->isChecked()
        ? QString::fromUtf8("sentinel forest ") : QString::fromUtf8("sentinel domain ");
    if (ui->radioButton_spn->isChecked() || ui->radioButton_user->isChecked())
        query += QString::fromUtf8("(&(objectClass=user)(objectCategory=person)");
    else if (ui->radioButton_group->isChecked())
        query += QString::fromUtf8("(&(objectCategory=group)");
    else if (ui->radioButton_computer->isChecked())
        query += QString::fromUtf8("(&(objectCategory=computer)(objectClass=computer)");
    else if (ui->radioButton_gpo->isChecked())
        query += QString::fromUtf8("(&(objectClass=groupPolicyContainer)(objectCategory=groupPolicyContainer)");

    if (ui->radioButton_all->isChecked()) {
        query += ui->radioButton_spn->isChecked()
            ? QString::fromUtf8("servicePrincipalName=*)") : QString::fromUtf8("name=*)");
    } else {
        const QString value = ui->lineEdit_queryfilter->text().trimmed();
        if (value.isEmpty()) {
            MessageInfoWindow *w = new MessageInfoWindow(
                QString::fromUtf8("Query filter is mandatory for prebuilt queries"),
                QString::fromUtf8("Error"), this);
            w->show();
            return;
        }
        if (ui->comboBox_filtertype->currentText() == QString::fromUtf8("CustomQuery"))
            query += value + QString::fromUtf8(")");
        else
            query += ui->comboBox_filtertype->currentText() + QString::fromUtf8("=") + value + QString::fromUtf8(")");
    }

    QJsonObject bgr;
    bgr.insert(QString::fromUtf8("badger"), ui->comboBox_badgerId->currentText());
    bgr.insert(QString::fromUtf8("cmd"), query);
    QJsonObject msg;
    msg.insert(QString::fromUtf8("task"), 17);
    msg.insert(QString::fromUtf8("bgr_cmd"), bgr);
    if (QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>()))
        ws->sendTextMessage(QString::fromUtf8(QJsonDocument(msg).toJson(QJsonDocument::Indented)));
    // recovered partial: original sends through QWebSocket ctor member at this+56.
    setProperty("_last_request", msg);
}

void LoadLDAPSentinel::on_radioButton_all_clicked() {
    ui->comboBox_filtertype->setDisabled(true);
    ui->lineEdit_queryfilter->setDisabled(true);
}

void LoadLDAPSentinel::on_radioButton_gpo_clicked() {
    ui->radioButton_all->setText(QString::fromUtf8("Request all gpo attributes from current domain"));
    ui->comboBox_filtertype->clear();
    ui->comboBox_filtertype->addItem(QString::fromUtf8("cn"));
    ui->comboBox_filtertype->addItem(QString::fromUtf8("name"));
    ui->comboBox_filtertype->addItem(QString::fromUtf8("distinguishedName"));
    ui->comboBox_filtertype->addItem(QString::fromUtf8("displayName"));
    ui->comboBox_filtertype->addItem(QString::fromUtf8("whenCreated"));
    ui->comboBox_filtertype->addItem(QString::fromUtf8("whenChanged"));
    ui->comboBox_filtertype->addItem(QString::fromUtf8("CustomQuery"));
}

void LoadLDAPSentinel::on_radioButton_spn_clicked() {
    ui->radioButton_all->setText(QString::fromUtf8("Request all spn attributes from current domain"));
    ui->comboBox_filtertype->clear();
    ui->comboBox_filtertype->addItem(QString::fromUtf8("userPrincipalName"));
    ui->comboBox_filtertype->addItem(QString::fromUtf8("pwdLastSet"));
    ui->comboBox_filtertype->addItem(QString::fromUtf8("accountExpires"));
    ui->comboBox_filtertype->addItem(QString::fromUtf8("lastLogon"));
    ui->comboBox_filtertype->addItem(QString::fromUtf8("servicePrincipalName"));
    add_default_filters();
}

void LoadLDAPSentinel::on_pushButton_run_2_clicked() {
    const QString fqdn = ui->lineEdit_fqdn->text().trimmed();
    const QString raw = ui->lineEdit_rawquery->text().trimmed();
    if (fqdn.isEmpty() || raw.isEmpty())
        return;
    QJsonObject bgr;
    bgr.insert(QString::fromUtf8("badger"), ui->comboBox_badgerId->currentText());
    bgr.insert(QString::fromUtf8("cmd"), QString::fromUtf8("sentinel ") + fqdn + QString::fromUtf8(" ") + raw);
    QJsonObject msg;
    msg.insert(QString::fromUtf8("task"), 17);
    msg.insert(QString::fromUtf8("bgr_cmd"), bgr);
    if (QWebSocket *ws = qobject_cast<QWebSocket *>(property("_ws").value<QObject *>()))
        ws->sendTextMessage(QString::fromUtf8(QJsonDocument(msg).toJson(QJsonDocument::Indented)));
    setProperty("_last_request", msg);
}

void LoadLDAPSentinel::on_radioButton_user_clicked() {
    ui->radioButton_all->setText(QString::fromUtf8("Request all user attributes from current domain"));
    ui->comboBox_filtertype->clear();
    const QStringList attrs = {
        QString::fromUtf8("cn"), QString::fromUtf8("displayName"), QString::fromUtf8("department"),
        QString::fromUtf8("userPrincipalName"), QString::fromUtf8("pwdLastSet"),
        QString::fromUtf8("accountExpires"), QString::fromUtf8("lastLogon"),
        QString::fromUtf8("mail"), QString::fromUtf8("userAccountControl")
    };
    for (const QString &a : attrs)
        ui->comboBox_filtertype->addItem(a);
    add_default_filters();
}

void LoadLDAPSentinel::on_radioButton_group_clicked() {
    ui->radioButton_all->setText(QString::fromUtf8("Request all group attributes from current domain"));
    ui->comboBox_filtertype->clear();
    ui->comboBox_filtertype->addItem(QString::fromUtf8("cn"));
    add_default_filters();
}

void LoadLDAPSentinel::on_radioButton_custom_clicked() {
    ui->checkBox_isForest->setEnabled(true);
    ui->comboBox_filtertype->setEnabled(true);
    ui->lineEdit_queryfilter->setEnabled(true);
}

void LoadLDAPSentinel::on_radioButton_computer_clicked() {
    ui->radioButton_all->setText(QString::fromUtf8("Request all computer attributes from current domain"));
    ui->comboBox_filtertype->clear();
    ui->comboBox_filtertype->addItem(QString::fromUtf8("cn"));
    ui->comboBox_filtertype->addItem(QString::fromUtf8("dNSHostName"));
    ui->comboBox_filtertype->addItem(QString::fromUtf8("managedBy"));
    add_default_filters();
}

void LoadLDAPSentinel::on_lineEdit_rawquery_returnPressed() {
    on_pushButton_run_2_clicked();
    ui->lineEdit_rawquery->clear();
}

void LoadLDAPSentinel::on_lineEdit_queryfilter_returnPressed() {
    on_pushButton_run_clicked();
    ui->lineEdit_queryfilter->clear();
}
