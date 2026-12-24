// AddWarRoom - reconstructed from commander binary symbols and decompilation.
#include "AddWarRoom.h"
#include "ui/ui_AddWarRoom.h"
#include "MessageInfoWindow.h"
#include <QJsonDocument>
#include <QJsonObject>
#include <QLineEdit>
#include <QLabel>
#include <QListWidget>
#include <QListWidgetItem>
#include <QFile>
#include <QTextStream>
#include <QDir>
#include <QPixmap>

AddWarRoom::AddWarRoom(QJsonObject *result, QWidget *parent)
    : QDialog(parent), ui(new Ui::AddWarRoom), m_result(result) {
    ui->setupUi(this);
    getServerList();
    const QPixmap pixmap(QString::fromUtf8(":/logos/br_trans.png"));
    ui->label_logo->setPixmap(pixmap.scaled(ui->label_logo->size(), Qt::KeepAspectRatio,
                                            Qt::SmoothTransformation));
    ui->lineEdit_c2host->setFocusPolicy(Qt::StrongFocus);
    ui->lineEdit_c2host->setFocus(Qt::OtherFocusReason);
}

AddWarRoom::~AddWarRoom() { delete ui; }

void AddWarRoom::getServerList() {
    ui->listWidget_c2list->clear();
    QFile file(QString::fromUtf8("ratel.conf"));
    if (file.open(QIODevice::ReadOnly)) {
        QTextStream stream(&file);
        const QString text = stream.readAll();
        file.close();
        const QJsonDocument doc = QJsonDocument::fromJson(text.toUtf8());
        m_serverConfig = doc.object().value(QString::fromUtf8("ratel_servers")).toObject();
        const QStringList keys = m_serverConfig.keys();
        for (const QString &key : keys)
            ui->listWidget_c2list->insertItem(ui->listWidget_c2list->count(), key);
    }
    if (m_serverConfig.size() > 0) {
        ui->listWidget_c2list->setCurrentRow(0);
        if (QListWidgetItem *item = ui->listWidget_c2list->currentItem())
            on_listWidget_c2list_itemClicked(item);
    }
}

void AddWarRoom::on_listWidget_c2list_itemClicked(QListWidgetItem *item) {
    if (!item)
        return;
    const QString key = item->data(Qt::DisplayRole).toString();
    ui->lineEdit_c2host->setText(key);
    const QJsonObject config = m_serverConfig.value(key).toObject();
    ui->lineEdit_c2user->setText(config.value(QString::fromUtf8("user")).toString());
    ui->lineEdit_c2pass->setText(config.value(QString::fromUtf8("pass")).toString());
}

void AddWarRoom::on_buttonBox_accepted() {
    const QString host = ui->lineEdit_c2host->text();
    const QString user = ui->lineEdit_c2user->text();
    const QString pass = ui->lineEdit_c2pass->text();
    auto showMsg = [this](const QString &message, const QString &title) {
        auto *w = new MessageInfoWindow(message, title, this);
        w->show();
    };
    if (host.isEmpty() || user.isEmpty() || pass.isEmpty()) {
        showMsg(QString::fromUtf8("All fields are mandatory"), QString::fromUtf8("Error"));
        return;
    }
    if (user.isEmpty() || pass.isEmpty()) {
        showMsg(QString::fromUtf8("Empty username or password"), QString::fromUtf8("Login Error"));
        return;
    }

    QJsonObject creds;
    creds["user"] = user;
    creds["pass"] = pass;
    m_serverConfig.insert(host, creds);

    QJsonObject root;
    QFile readFile(QString::fromUtf8("ratel.conf"));
    if (readFile.open(QIODevice::ReadOnly)) {
        QTextStream stream(&readFile);
        const QString text = stream.readAll();
        readFile.close();
        root = QJsonDocument::fromJson(text.toUtf8()).object();
    }
    root.insert(QString::fromUtf8("ratel_servers"), m_serverConfig);
    QFile writeFile(QString::fromUtf8("ratel.conf"));
    if (writeFile.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QTextStream stream(&writeFile);
        stream << QString::fromUtf8(QJsonDocument(root).toJson(QJsonDocument::Indented));
        writeFile.flush();
        writeFile.close();
    }

    if (m_result) {
        QJsonObject out;
        out["user"] = user;
        out["pass"] = pass;
        out["c2host"] = QString::fromUtf8("https://") + host;
        *m_result = out;
    }
}

void AddWarRoom::on_pushButton_clicked() {
    if (ui->listWidget_c2list->selectedItems().isEmpty())
        return;
    QListWidgetItem *item = ui->listWidget_c2list->currentItem();
    if (!item)
        return;
    const QString key = item->data(Qt::DisplayRole).toString();
    m_serverConfig.remove(key);
    QJsonObject root;
    root.insert(QString::fromUtf8("ratel_servers"), m_serverConfig);
    QFile file(QString::fromUtf8("ratel.conf"));
    if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QTextStream stream(&file);
        stream << QString::fromUtf8(QJsonDocument(root).toJson(QJsonDocument::Indented));
        file.flush();
        file.close();
    } else {
        auto *w = new MessageInfoWindow(
            QString::fromUtf8("Unable to write config file. Proceeding without saving configuration"),
            QString::fromUtf8("Error"), this);
        w->show();
    }
    getServerList();
}
