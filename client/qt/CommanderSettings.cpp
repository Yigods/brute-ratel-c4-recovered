// CommanderSettings - generated stubs (do not edit)
#include "CommanderSettings.h"
#include "ui/ui_CommanderSettings.h"
#include <QApplication>
#include <QFile>
#include <QFileDialog>
#include <QJsonDocument>
#include <QJsonObject>
#include <QTabBar>
#include "BadgerStyles.h"
#include "MessageInfoWindow.h"

CommanderSettings::CommanderSettings(QWidget *parent) : QDialog(parent), ui(new Ui::CommanderSettings) {
    ui->setupUi(this);
    ui->tabWidget->tabBar()->setDrawBase(false);
    QJsonObject settings = property("_settings").toJsonObject();
    if (!settings.isEmpty()) {
        const QList<QPair<QString, QCheckBox *>> boxes = {
            {QString::fromUtf8("lid"), ui->checkBox_lid},
            {QString::fromUtf8("lhost"), ui->checkBox_lhost},
            {QString::fromUtf8("eip"), ui->checkBox_eip},
            {QString::fromUtf8("iip"), ui->checkBox_iip},
            {QString::fromUtf8("bid"), ui->checkBox_bid},
            {QString::fromUtf8("bhost"), ui->checkBox_bhost},
            {QString::fromUtf8("uid"), ui->checkBox_uid},
            {QString::fromUtf8("lseenT"), ui->checkBox_lseenT},
            {QString::fromUtf8("lseenS"), ui->checkBox_lseenS},
            {QString::fromUtf8("pid"), ui->checkBox_pid},
            {QString::fromUtf8("tid"), ui->checkBox_tid},
            {QString::fromUtf8("process"), ui->checkBox_process},
            {QString::fromUtf8("sarch"), ui->checkBox_sarch},
            {QString::fromUtf8("parch"), ui->checkBox_parch},
            {QString::fromUtf8("pstream"), ui->checkBox_pstream},
            {QString::fromUtf8("note"), ui->checkBox_note},
            {QString::fromUtf8("type"), ui->checkBox_btype}
        };
        for (const auto &pair : boxes)
            pair.second->setChecked(settings.value(pair.first).toBool(false));
    }
    changeTheme();
}

CommanderSettings::~CommanderSettings() { delete ui; }
void CommanderSettings::changeTheme() {
    const QString path = property("_theme_file").toString();
    if (path.isEmpty())
        return;
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly)) {
        MessageInfoWindow *w = new MessageInfoWindow(
            QString::fromUtf8("!! Unable to open stylesheet file"), QString::fromUtf8("Error"), this);
        w->setAttribute(Qt::WA_DeleteOnClose);
        w->show();
        return;
    }
    qApp->setStyleSheet(QString::fromUtf8(file.readAll()));
    file.close();
}

void CommanderSettings::setLastSavedDirectory(QString dir) {
    setProperty("_last_saved_directory", dir);
}

void CommanderSettings::configureBadgerColumns(QJsonObject obj) {
    const QList<QPair<QString, int>> cols = {
        {QString::fromUtf8("lid"), 0}, {QString::fromUtf8("lhost"), 1},
        {QString::fromUtf8("eip"), 2}, {QString::fromUtf8("iip"), 3},
        {QString::fromUtf8("bid"), 4}, {QString::fromUtf8("bhost"), 5},
        {QString::fromUtf8("uid"), 6}, {QString::fromUtf8("lseenT"), 7},
        {QString::fromUtf8("lseenS"), 8}, {QString::fromUtf8("pid"), 9},
        {QString::fromUtf8("tid"), 10}, {QString::fromUtf8("process"), 11},
        {QString::fromUtf8("sarch"), 12}, {QString::fromUtf8("parch"), 13},
        {QString::fromUtf8("pstream"), 14}, {QString::fromUtf8("note"), 15},
        {QString::fromUtf8("type"), 16}
    };
    QTableWidget *table = qobject_cast<QTableWidget *>(property("_badger_table").value<QObject *>());
    if (!table)
        return;
    for (const auto &col : cols)
        table->setColumnHidden(col.second, obj.value(col.first).toBool(false));
}

void CommanderSettings::on_pushButton_save_clicked() {
    const QString fontSize = ui->spinBox->text();
    const QString fontFamily = ui->fontComboBox->currentText();
    BadgerStyles styles;
    styles.setGlobalStyleSheet(fontSize, fontFamily);

    QJsonObject conf;
    QFile readFile(QString::fromUtf8("ratel.conf"));
    if (readFile.open(QIODevice::ReadOnly)) {
        const QJsonDocument doc = QJsonDocument::fromJson(readFile.readAll());
        if (doc.isObject())
            conf = doc.object();
        readFile.close();
    }
    conf.remove(QString::fromUtf8("font-size"));
    conf.insert(QString::fromUtf8("font-size"), fontSize);
    conf.remove(QString::fromUtf8("font-family"));
    conf.insert(QString::fromUtf8("font-family"), fontFamily);
    QFile writeFile(QString::fromUtf8("ratel.conf"));
    if (writeFile.open(QIODevice::WriteOnly | QIODevice::Truncate)) {
        writeFile.write(QJsonDocument(conf).toJson(QJsonDocument::Indented));
        writeFile.close();
    }
}

void CommanderSettings::on_pushButton_reset_clicked() {
    BadgerStyles styles;
    styles.setGlobalStyleSheet(QString::fromUtf8("10"), QString::fromUtf8("monospace"));
}

void CommanderSettings::on_pushButton_browse_clicked() {
    const QString path = QFileDialog::getOpenFileName(
        this, QString::fromUtf8("Select file"), property("_last_saved_directory").toString(),
        QString(), nullptr, QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    setProperty("_theme_file", path);
    ui->pushButton_browse->setText(QString::fromUtf8("Selected File: ") + path);
    changeTheme();
}

void CommanderSettings::on_pushButton_refresh_clicked() {
    changeTheme();
}

void CommanderSettings::on_pushButton_column_save_clicked() {
    QJsonObject settings;
    settings.insert(QString::fromUtf8("lid"), ui->checkBox_lid->isChecked());
    settings.insert(QString::fromUtf8("lhost"), ui->checkBox_lhost->isChecked());
    settings.insert(QString::fromUtf8("eip"), ui->checkBox_eip->isChecked());
    settings.insert(QString::fromUtf8("iip"), ui->checkBox_iip->isChecked());
    settings.insert(QString::fromUtf8("bid"), ui->checkBox_bid->isChecked());
    settings.insert(QString::fromUtf8("bhost"), ui->checkBox_bhost->isChecked());
    settings.insert(QString::fromUtf8("uid"), ui->checkBox_uid->isChecked());
    settings.insert(QString::fromUtf8("lseenT"), ui->checkBox_lseenT->isChecked());
    settings.insert(QString::fromUtf8("lseenS"), ui->checkBox_lseenS->isChecked());
    settings.insert(QString::fromUtf8("pid"), ui->checkBox_pid->isChecked());
    settings.insert(QString::fromUtf8("tid"), ui->checkBox_tid->isChecked());
    settings.insert(QString::fromUtf8("process"), ui->checkBox_process->isChecked());
    settings.insert(QString::fromUtf8("sarch"), ui->checkBox_sarch->isChecked());
    settings.insert(QString::fromUtf8("parch"), ui->checkBox_parch->isChecked());
    settings.insert(QString::fromUtf8("pstream"), ui->checkBox_pstream->isChecked());
    settings.insert(QString::fromUtf8("note"), ui->checkBox_note->isChecked());
    settings.insert(QString::fromUtf8("type"), ui->checkBox_btype->isChecked());

    QJsonObject conf;
    QFile readFile(QString::fromUtf8("ratel.conf"));
    if (readFile.open(QIODevice::ReadOnly)) {
        const QJsonDocument doc = QJsonDocument::fromJson(readFile.readAll());
        if (doc.isObject())
            conf = doc.object();
        readFile.close();
    }
    conf.remove(QString::fromUtf8("columnInfo"));
    conf.insert(QString::fromUtf8("columnInfo"), settings);
    QFile writeFile(QString::fromUtf8("ratel.conf"));
    if (writeFile.open(QIODevice::WriteOnly | QIODevice::Truncate)) {
        writeFile.write(QJsonDocument(conf).toJson(QJsonDocument::Indented));
        writeFile.close();
    }
    setProperty("_settings", settings);
    configureBadgerColumns(settings);
}
