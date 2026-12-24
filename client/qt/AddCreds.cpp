// AddCreds - reconstructed from commander binary symbols and decompilation.
#include "AddCreds.h"
#include "ui/ui_AddCreds.h"
#include "MessageInfoWindow.h"
#include <QFile>
#include <QTextStream>
#include <QJsonDocument>
#include <QJsonObject>
#include <QFileDialog>
#include <QPushButton>
#include <QLineEdit>

AddCreds::AddCreds(QWebSocket *ws, QWidget *parent) : QDialog(parent), ui(new Ui::AddCreds), m_ws(ws) {
    ui->setupUi(this);
    ui->lineEdit_creduser->setFocusPolicy(Qt::StrongFocus);
    ui->lineEdit_creduser->setFocus(Qt::OtherFocusReason);
}

AddCreds::~AddCreds() { delete ui; }

void AddCreds::setLastSavedDirectory(QString dir) {
    m_lastSavedDirectory = dir;
}

void AddCreds::sendWMessage(QJsonObject obj) {
    const QString msg = QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Compact));
    if (m_ws)
        m_ws->sendTextMessage(msg);
}

void AddCreds::on_pushButton_import_clicked() {
    const QString path = QFileDialog::getOpenFileName(this, QString::fromUtf8("Select file"),
                                                      m_lastSavedDirectory, QString(), nullptr,
                                                      QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    m_importPath = path;
    ui->pushButton_import->setText(m_importPath);
    m_importMode = true;
    ui->lineEdit_creddomain->setEnabled(false);
    ui->lineEdit_crednote->setEnabled(false);
    ui->lineEdit_credpass->setEnabled(false);
    ui->lineEdit_creduser->setEnabled(false);
}

void AddCreds::on_buttonBox_accepted() {
    if (m_importMode) {
        QFile file(m_importPath);
        if (!file.open(QIODevice::ReadOnly))
            return;
        QTextStream stream(&file);
        QString line = stream.readLine();
        while (!stream.atEnd()) {
            line = stream.readLine();
            const QStringList parts = line.split(",");
            QJsonObject cred;
            cred["creduser"] = parts.value(0);
            cred["credpass"] = parts.value(1);
            cred["creddomain"] = parts.value(2);
            cred["crednote"] = parts.value(3);
            QJsonObject obj;
            obj["task"] = 14;
            obj["add_creds"] = cred;
            sendWMessage(obj);
        }
        file.close();
        return;
    }

    const QString user = ui->lineEdit_creduser->text();
    const QString pass = ui->lineEdit_credpass->text();
    const QString domain = ui->lineEdit_creddomain->text();
    const QString note = ui->lineEdit_crednote->text();
    if (user.isEmpty() || pass.isEmpty() || domain.isEmpty()) {
        auto *w = new MessageInfoWindow(QString::fromUtf8("Username, password and source are mandatory"),
                                        QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    QJsonObject cred;
    cred["creduser"] = user;
    cred["credpass"] = pass;
    cred["creddomain"] = domain;
    cred["crednote"] = note;
    QJsonObject obj;
    obj["task"] = 14;
    obj["add_creds"] = cred;
    sendWMessage(obj);
}
