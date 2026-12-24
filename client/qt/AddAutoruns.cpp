// AddAutoruns - reconstructed from commander binary symbols and decompilation.
#include "AddAutoruns.h"
#include "ui/ui_AddAutoruns.h"
#include "MessageInfoWindow.h"
#include <QJsonObject>
#include <QJsonDocument>
#include <QFile>
#include <QFileInfo>
#include <QByteArray>
#include <QLineEdit>
#include <QFileDialog>

AddAutoruns::AddAutoruns(QMap<QString, BadgerHelpManager> helpMap, QWebSocket *ws, QWidget *parent)
    : QDialog(parent), ui(new Ui::AddAutoruns), m_ws(ws), m_helpMap(helpMap) {
    ui->setupUi(this);
    for (auto it = m_helpMap.constBegin(); it != m_helpMap.constEnd(); ++it) {
        if (it.key() != QString::fromUtf8("help"))
            m_commandList.append(it.key());
    }
    m_rng = new QRandomGenerator(1);
}

AddAutoruns::~AddAutoruns() {
    delete m_rng;
    delete ui;
}

void AddAutoruns::generateRandomString(QString *out) {
    static const QString chars = QString::fromUtf8(
        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789");
    QString result;
    for (int i = 0; i < 16; ++i) {
        const int idx = m_rng ? static_cast<int>(m_rng->generate() % chars.size()) : 0;
        result.append(chars.at(idx));
    }
    if (out)
        *out = result;
}

bool AddAutoruns::help_fuction(QString *cmd) {
    if (!cmd)
        return false;
    const QString text = *cmd;
    auto showMsg = [this](const QString &message, const QString &title) {
        auto *w = new MessageInfoWindow(message, title, this);
        w->show();
    };
    if (text.isEmpty())
        return false;
    if (text == QString::fromUtf8("help")) {
        showMsg(QString::fromUtf8("The 'help' command is not supported in Riot Control"),
                QString::fromUtf8("Error"));
        return false;
    }
    if (text == QString::fromUtf8("clrscr") || text == QString::fromUtf8("cls")
        || text == QString::fromUtf8("clear")) {
        return false;
    }

    const QStringList parts = text.split(QString::fromUtf8(" "));
    const QString token = parts.value(0);
    if (!m_commandList.contains(token, Qt::CaseSensitive) || !m_helpMap.contains(token)) {
        showMsg(QString::fromUtf8("Invalid Command"), QString::fromUtf8("Error"));
        return false;
    }
    if (token == QString::fromUtf8("help")) {
        showMsg(QString::fromUtf8("The 'help' command is not supported in Riot Control"),
                QString::fromUtf8("Error"));
        return false;
    }

    if (token == QString::fromUtf8("set_coffargs")) {
        if (parts.size() <= 1)
            return false;
        QStringList out;
        out << parts.value(0);
        for (int i = 1; i < parts.size(); ++i) {
            const QString path = parts.at(i);
            if (!QFileInfo::exists(path)) {
                showMsg(QString::fromUtf8("File not found"), QString::fromUtf8("Error"));
                return false;
            }
            QFile file(path);
            if (!file.open(QIODevice::ReadOnly)) {
                showMsg(QString::fromUtf8("File not found"), QString::fromUtf8("Error"));
                return false;
            }
            const QString encoded = QString::fromUtf8(file.readAll().toBase64());
            out << path << encoded;
        }
        *cmd = out.join(QString::fromUtf8(" "));
        return true;
    }
    if (token == QString::fromUtf8("sharescan")) {
        const QString path = parts.value(1);
        if (path.isEmpty() || !QFileInfo::exists(path)) {
            showMsg(QString::fromUtf8("File not found"), QString::fromUtf8("Error"));
            return false;
        }
        QFile file(path);
        if (!file.open(QIODevice::ReadOnly)) {
            showMsg(QString::fromUtf8("File not found"), QString::fromUtf8("Error"));
            return false;
        }
        const QString encoded = QString::fromUtf8(file.readAll().toBase64());
        QStringList out;
        out << parts.value(0) << path << encoded;
        *cmd = out.join(QString::fromUtf8(" "));
        return true;
    }
    if (token == QString::fromUtf8("upload")) {
        const QString path = parts.value(1);
        if (path.isEmpty() || !QFileInfo::exists(path)) {
            showMsg(QString::fromUtf8("File '") + path + QString::fromUtf8("' not found"),
                    QString::fromUtf8("Error"));
            return false;
        }
        QFile file(path);
        if (!file.open(QIODevice::ReadOnly)) {
            showMsg(QString::fromUtf8("File not found"), QString::fromUtf8("Error"));
            return false;
        }
        const QString encoded = QString::fromUtf8(file.readAll().toBase64());
        if (file.size() > 52428800) {
            showMsg(QString::fromUtf8(
                "[WARNING] >> Uploading large file. Your badger might not check in for sometime "
                "while it downloads a large file.\n"), QString::fromUtf8("Info"));
        }
        const QString baseName = path.split(QString::fromUtf8("/")).last();
        *cmd = QString::fromUtf8("upload ") + baseName + QString::fromUtf8(" ") + encoded;
        return true;
    }
    if (token == QString::fromUtf8("psimport")) {
        const QString path = parts.value(1);
        if (path.isEmpty() || !QFileInfo::exists(path)) {
            showMsg(QString::fromUtf8("File '") + path + QString::fromUtf8("' not found"),
                    QString::fromUtf8("Error"));
            return false;
        }
        QFile file(path);
        if (!file.open(QIODevice::ReadOnly)) {
            showMsg(QString::fromUtf8("File not found\n"), QString::fromUtf8("Error"));
            return false;
        }
        const QByteArray content = file.readAll();
        QString rnd;
        generateRandomString(&rnd);
        const QString script = QString::fromUtf8("$") + rnd + QString::fromUtf8("=@'\n")
            + QString::fromUtf8(content) + QString::fromUtf8("\n'@;$i_scptblk = [scriptblock]::Create(\"$")
            + rnd + QString::fromUtf8("\");New-Module -ScriptBlock $i_scptblk;");
        const QString encoded = QString::fromUtf8(script.toUtf8().toBase64());
        *cmd = *cmd + QString::fromUtf8(" ") + encoded;
        return true;
    }

    // All remaining recognised commands take a file path as their second token;
    // the original encodes that file in base64 and quotes extra arguments that
    // contain spaces.
    const QString path = parts.value(1);
    if (path.isEmpty() || !QFileInfo::exists(path)) {
        showMsg(QString::fromUtf8("File not found"), QString::fromUtf8("Error"));
        return false;
    }
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly)) {
        showMsg(QString::fromUtf8("File not found"), QString::fromUtf8("Error"));
        return false;
    }
    const QString encoded = QString::fromUtf8(file.readAll().toBase64());
    QStringList out;
    out << parts.value(0) << path << encoded;
    for (int i = 2; i < parts.size(); ++i) {
        const QString arg = parts.at(i);
        if (arg.contains(QString::fromUtf8(" ")))
            out << (QString::fromUtf8("\"") + arg + QString::fromUtf8("\""));
        else
            out << arg;
    }
    *cmd = out.join(QString::fromUtf8(" "));
    return true;
}

void AddAutoruns::on_buttonBox_accepted() {
    const QString input = ui->lineEdit_autoruncmd->text();
    auto showMsg = [this](const QString &message, const QString &title) {
        auto *w = new MessageInfoWindow(message, title, this);
        w->show();
    };
    if (input.isEmpty()) {
        showMsg(QString::fromUtf8("Empty Command"), QString::fromUtf8("Error"));
        return;
    }
    ui->lineEdit_autoruncmd->clear();
    const QStringList parts = input.split(QString::fromUtf8(" "));
    const QString token = parts.value(0);
    if (!m_commandList.contains(token, Qt::CaseSensitive)) {
        showMsg(QString::fromUtf8("Invalid Command"), QString::fromUtf8("Error"));
        return;
    }
    const int minArgs = m_helpMap.value(token).minArgs;
    if (minArgs > parts.size()) {
        showMsg(QString::fromUtf8("Command requires more arguments"), QString::fromUtf8("Error"));
        return;
    }
    QString cmd = input;
    if (!help_fuction(&cmd))
        return;
    QJsonObject obj;
    obj["task"] = 33;
    obj["autorun"] = cmd;
    const QString msg = QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Compact));
    if (m_ws)
        m_ws->sendTextMessage(msg);
    close();
}
