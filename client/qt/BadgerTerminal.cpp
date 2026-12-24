// BadgerTerminal - reconstructed from commander binary symbols and decompilation.
#include "BadgerTerminal.h"
#include "ui/ui_BadgerTerminal.h"
#include "UploadWorkerThread.h"
#include "apistub/all.h"

#include <QCheckBox>
#include <QComboBox>
#include <QCompleter>
#include <QDebug>
#include <QDirModel>
#include <QDockWidget>
#include <QFile>
#include <QFileInfo>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonValue>
#include <QKeyEvent>
#include <QKeySequence>
#include <QLineEdit>
#include <QMap>
#include <QMutex>
#include <QProcess>
#include <QPushButton>
#include <QRegularExpression>
#include <QScrollBar>
#include <QTextCursor>
#include <QTextEdit>
#include <QUrl>
#include <QUuid>
#include <QWebSocket>

namespace {

// ---- dynamic-property helpers ------------------------------------------------
// recovered partial: the generated header only exposes Ui::* *ui and a default
// QWidget* constructor.  The original constructor received
// (QMap<QString,BadgerHelpManager>, address, user, token, badger,
//  QMap<QString,QDockWidget*>*, QMutex*, QWidget*) and held two QWebSockets,
// two completers, history lists, an upload worker and the help cache as
// members.  All of that cross-call state is carried in dynamic properties.
QString btProp(BadgerTerminal *self, const char *name, const char *fallback = nullptr) {
    const QString value = self->property(name).toString();
    if (!value.isEmpty() || !fallback)
        return value;
    return self->property(fallback).toString();
}

QWebSocket *btSendWs(BadgerTerminal *self) {
    return qobject_cast<QWebSocket *>(self->property("_ws").value<QObject *>());
}

QWebSocket *btRecvWs(BadgerTerminal *self) {
    return qobject_cast<QWebSocket *>(self->property("_recv_ws").value<QObject *>());
}

QMutex *btMutex(BadgerTerminal *self) {
    return static_cast<QMutex *>(self->property("_mutex").value<void *>());
}

QMap<QString, BadgerHelpManager> *btHelpMap(BadgerTerminal *self) {
    return static_cast<QMap<QString, BadgerHelpManager> *>(
        self->property("_help_map").value<void *>());
}

QMap<QString, QDockWidget *> *btDocks(BadgerTerminal *self) {
    return static_cast<QMap<QString, QDockWidget *> *>(
        self->property("_docks").value<void *>());
}

QStringList btHistory(BadgerTerminal *self, const char *name) {
    return self->property(name).toStringList();
}

void btSetHistory(BadgerTerminal *self, const char *name, const QStringList &list) {
    self->setProperty(name, list);
}

QString btPropOrEmpty(BadgerTerminal *self, const char *name) {
    return self->property(name).toString();
}

void btSendJsonOver(QWebSocket *ws, const QJsonObject &obj) {
    if (!ws)
        return;
    ws->sendTextMessage(QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Compact)));
}

QString btHelpDetails(const BadgerHelpManager &h) {
    QString out;
    out += QString::fromUtf8("%1:%2\n")
               .arg(QString::fromUtf8("[+] Description"), -30)
               .arg(h.help0);
    out += QString::fromUtf8("%1:%2\n")
               .arg(QString::fromUtf8("[+] Supported Commands"), -30)
               .arg(h.help1);
    out += QString::fromUtf8("%1:%2\n")
               .arg(QString::fromUtf8("[+] Artifact"), -30)
               .arg(h.help2);
    out += QString::fromUtf8("%1:%2\n")
               .arg(QString::fromUtf8("[+] Main Argument"), -30)
               .arg(h.help3);
    out += QString::fromUtf8("%1:%2\n")
               .arg(QString::fromUtf8("[+] Optional Argument"), -30)
               .arg(h.help4);
    out += QString::fromUtf8("%1:%2\n")
               .arg(QString::fromUtf8("[+] Example"), -30)
               .arg(h.help5);
    out += QString::fromUtf8("%1:%2\n")
               .arg(QString::fromUtf8("[+] Minimum argument required"), -30)
               .arg(h.minArgs, 0, 10, QChar(' '));
    out += QString::fromUtf8("%1:%2\n\n")
               .arg(QString::fromUtf8("[+] Type"), -30)
               .arg(h.help6);
    return out;
}

bool btParseCommand(BadgerTerminal *self, QString *cmd);
bool btHelpFunction(BadgerTerminal *self, QString *cmd, bool validateOnly);

bool btParseCommand(BadgerTerminal *self, QString *cmd) {
    if (!self || !cmd)
        return false;

    const QString original = *cmd;
    QStringList parts = QProcess::splitCommand(original);

    // Command history is appended before any command rewriting, exactly like
    // the original which stored the raw line in the QStringList at offset 168.
    QStringList history = btHistory(self, "_cmd_history");
    history.append(original);
    btSetHistory(self, "_cmd_history", history);
    self->setProperty("_cmd_history_index", history.size());

    const QString token = parts.value(0);

    if (token == QString::fromUtf8("cd")) {
        if (!parts.value(1).endsWith(QString::fromUtf8("\\")))
            *cmd += QString::fromUtf8("\\");
    }

    if (token == QString::fromUtf8("phantom_thread")) {
        const QString path = parts.value(4);
        if (!QFileInfo::exists(path)) {
            self->printErrorOutput(QString::fromUtf8("[Error] >> File (") + path
                                   + QString::fromUtf8(") not found\n"));
            return false;
        }
        QFile file(path);
        if (!file.open(QIODevice::ReadOnly)) {
            self->printErrorOutput(QString::fromUtf8("[Error] >> File (") + path
                                   + QString::fromUtf8(") not found\n"));
            return false;
        }
        const QString encoded = QString::fromUtf8(file.readAll().toBase64());
        QStringList out;
        out << parts.value(0) << parts.value(1) << parts.value(2) << parts.value(3)
            << path << encoded;
        *cmd = out.join(QString::fromUtf8(" "));
        return true;
    }

    const bool singleFileCommand =
        token == QString::fromUtf8("sharpreflect")
        || token == QString::fromUtf8("sharpinline")
        || token == QString::fromUtf8("loadr")
        || token == QString::fromUtf8("coffexec")
        || token == QString::fromUtf8("memexec");
    if (singleFileCommand) {
        const QString path = parts.value(1);
        if (!QFileInfo::exists(path)) {
            self->printErrorOutput(QString::fromUtf8("[Error] >> File (") + path
                                   + QString::fromUtf8(") not found\n"));
            return false;
        }
        QFile file(path);
        if (!file.open(QIODevice::ReadOnly)) {
            self->printErrorOutput(QString::fromUtf8("[Error] >> File (") + path
                                   + QString::fromUtf8(") not found\n"));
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

    if (token == QString::fromUtf8("set_coffargs")) {
        if (parts.size() <= 1)
            return true;
        QStringList out;
        out << parts.value(0);
        for (int i = 1; i < parts.size(); ++i) {
            const QString path = parts.at(i);
            if (!QFileInfo::exists(path)) {
                self->printErrorOutput(QString::fromUtf8("[Error] >> File (") + path
                                       + QString::fromUtf8(") not found\n"));
                return false;
            }
            QFile file(path);
            if (!file.open(QIODevice::ReadOnly)) {
                self->printErrorOutput(QString::fromUtf8("[Error] >> File (") + path
                                       + QString::fromUtf8(") not found\n"));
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
        if (!QFileInfo::exists(path)) {
            self->printErrorOutput(QString::fromUtf8("[Error] >> File (") + path
                                   + QString::fromUtf8(") not found\n"));
            return false;
        }
        QFile file(path);
        if (!file.open(QIODevice::ReadOnly)) {
            self->printErrorOutput(QString::fromUtf8("[Error] >> File (") + path
                                   + QString::fromUtf8(") not found\n"));
            return false;
        }
        const QString encoded = QString::fromUtf8(file.readAll().toBase64());
        QStringList out;
        out << parts.value(0) << path << encoded;
        *cmd = out.join(QString::fromUtf8(" "));
        return true;
    }

    if (token == QString::fromUtf8("shinject_ex")) {
        const QString path = parts.value(2);
        if (!QFileInfo::exists(path)) {
            self->printErrorOutput(QString::fromUtf8("[Error] >> File (") + path
                                   + QString::fromUtf8(") not found\n"));
            return false;
        }
        QFile file(path);
        if (!file.open(QIODevice::ReadOnly)) {
            self->printErrorOutput(QString::fromUtf8("[Error] >> File (") + path
                                   + QString::fromUtf8(") not found\n"));
            return false;
        }
        const QString encoded = QString::fromUtf8(file.readAll().toBase64());
        QStringList out;
        out << parts.value(0) << parts.value(1) << path << encoded;
        *cmd = out.join(QString::fromUtf8(" "));
        return true;
    }

    if (token == QString::fromUtf8("upload")) {
        const QString path = parts.value(1);
        if (!QFileInfo::exists(path)) {
            self->printErrorOutput(QString::fromUtf8("[Error] >> File (") + path
                                   + QString::fromUtf8(") not found\n"));
            return false;
        }
        self->setProperty("_upload_path", path);
        UploadWorkerThread *worker = new UploadWorkerThread();
        QObject::connect(worker, &UploadWorkerThread::worker_request,
                         self, &BadgerTerminal::startUploadThread);
        self->setProperty("_worker", QVariant::fromValue<QObject *>(worker));
        worker->start();
        return true;
    }

    if (token == QString::fromUtf8("psimport")) {
        const QString path = parts.value(1);
        if (!QFileInfo::exists(path)) {
            self->printErrorOutput(QString::fromUtf8("[Error] >> File (") + path
                                   + QString::fromUtf8(") not found\n"));
            return false;
        }
        QFile file(path);
        if (!file.open(QIODevice::ReadOnly)) {
            self->printErrorOutput(QString::fromUtf8("[Error] >> File (") + path
                                   + QString::fromUtf8(") not found\n"));
            return false;
        }
        const QByteArray content = file.readAll();
        QString rnd;
        self->generateRandomString(&rnd);
        const QString script = QString::fromUtf8("$") + rnd + QString::fromUtf8("=@'\n")
            + QString::fromUtf8(content)
            + QString::fromUtf8("\n'@;$i_scptblk = [scriptblock]::Create(\"$")
            + rnd + QString::fromUtf8("\");New-Module -ScriptBlock $i_scptblk;");
        const QString encoded = QString::fromUtf8(script.toUtf8().toBase64());
        *cmd = *cmd + QString::fromUtf8(" ") + encoded;
        return true;
    }

    return true;
}

bool btHelpFunction(BadgerTerminal *self, QString *cmd, bool validateOnly) {
    if (!self || !cmd)
        return false;

    QMap<QString, BadgerHelpManager> *helpMap = btHelpMap(self);
    if (!helpMap)
        return false;

    const QString text = *cmd;
    if (text.isEmpty()) {
        self->printErrorOutput(QString::fromUtf8("[!] Error >> Invalid Entry\n"));
        return false;
    }
    if (text == QString::fromUtf8("help")) {
        self->printScreenOutput(self->property("_help_text").toString());
        return false;
    }
    if (text == QString::fromUtf8("cls")) {
        self->ui->textEdit_badger_terminal->clear();
        return false;
    }

    const QStringList parts = text.split(QString::fromUtf8(" "));
    const QString first = parts.value(0);
    const QStringList commandList = self->property("_commands").toStringList();
    if (!commandList.contains(first, Qt::CaseSensitive)) {
        self->printErrorOutput(QString::fromUtf8("[!] Error >> Invalid Entry\n"));
        return false;
    }
    if (!helpMap->contains(first)) {
        self->printErrorOutput(QString::fromUtf8("[!] Error >> Invalid Entry\n"));
        return false;
    }

    if (first == QString::fromUtf8("help")) {
        QString token = parts.value(1);
        if (token == QString::fromUtf8("set") && parts.size() > 2)
            token = parts.value(1) + QString::fromUtf8(" ") + parts.value(2);
        if (token == QString::fromUtf8("get") && parts.size() > 2)
            token = parts.value(1) + QString::fromUtf8(" ") + parts.value(2);
        if (token == QString::fromUtf8("clear") && parts.size() > 2)
            token = parts.value(1) + QString::fromUtf8(" ") + parts.value(2);
        if (helpMap->contains(token)) {
            self->printErrorOutput(QString::fromUtf8("[!] help :: [") + token
                                   + QString::fromUtf8("]"));
            const BadgerHelpManager h = helpMap->value(token);
            const QString details = btHelpDetails(h);
            self->printScreenOutput(details);
        } else {
            self->printErrorOutput(QString::fromUtf8("[Error] >> Invalid Entry\n"));
        }
        return false;
    }

    QString token = first;
    if (token == QString::fromUtf8("set") && parts.size() > 1)
        token = parts.value(0) + QString::fromUtf8(" ") + parts.value(1);
    if (token == QString::fromUtf8("get") && parts.size() > 1)
        token = parts.value(0) + QString::fromUtf8(" ") + parts.value(1);
    if (token == QString::fromUtf8("clear") && parts.size() > 1)
        token = parts.value(0) + QString::fromUtf8(" ") + parts.value(1);

    const BadgerHelpManager h = helpMap->value(token);
    if (h.minArgs > parts.size()) {
        self->printErrorOutput(QString::fromUtf8("\n[!] Error :: Require more arguments for '")
                               + token + QString::fromUtf8("'"));
        self->printScreenOutput(btHelpDetails(h));
        return false;
    }

    if (first == QString::fromUtf8("timeloop")) {
        QStringList tokens = text.split(QString::fromUtf8(" "));
        if (tokens.size() > 0) tokens.removeFirst();
        if (tokens.size() > 0) tokens.removeFirst();
        if (tokens.size() > 0) tokens.removeFirst();
        QString inner = tokens.join(QString::fromUtf8(" "));
        if (!btHelpFunction(self, &inner, true))
            return false;
        if (validateOnly)
            return true;
        const bool ok = btParseCommand(self, &inner);
        if (ok) {
            *cmd = parts.value(0) + QString::fromUtf8(" ") + parts.value(1)
                + QString::fromUtf8(" ") + parts.value(2)
                + QString::fromUtf8(" ") + inner;
        }
        return ok;
    }

    if (validateOnly)
        return true;
    return btParseCommand(self, cmd);
}

struct BtMutexGuard {
    QMutex *mutex;
    explicit BtMutexGuard(QMutex *m) : mutex(m) { if (mutex) mutex->lock(); }
    ~BtMutexGuard() { if (mutex) mutex->unlock(); }
};

} // namespace

BadgerTerminal::BadgerTerminal(QWidget *parent) : QWidget(parent), ui(new Ui::BadgerTerminal) {
    ui->setupUi(this);

    // recovered partial: original constructor parameters (help map, url,
    // user, token, badger id, docks map, mutex) are not present in the
    // generated header.  Keep them as dynamic properties so callers can set
    // them before/after construction; defaults are empty.
    setProperty("_url", property("_url").toString());
    setProperty("_user", property("_user").toString());
    setProperty("_token", property("_token").toString());
    setProperty("_badger", property("_badger").toString());

    if (!static_cast<QMap<QString, BadgerHelpManager> *>(property("_help_map").value<void *>()))
        setProperty("_help_map", QVariant::fromValue<void *>(new QMap<QString, BadgerHelpManager>()));
    if (!property("_docks").isValid())
        setProperty("_docks", QVariant::fromValue<void *>(nullptr));
    if (!static_cast<QMutex *>(property("_mutex").value<void *>()))
        setProperty("_mutex", QVariant::fromValue<void *>(new QMutex()));
    setProperty("_cmd_history", QStringList());
    setProperty("_cmd_history_index", 0);
    setProperty("_ldap_history", QStringList());
    setProperty("_ldap_history_index", 0);
    setProperty("_commands", QStringList());
    setProperty("_help_text", QString());
    setProperty("_upload_path", QString());
    setProperty("_bg_enabled", true);
    // recovered partial: the original ctor also received the address/user/
    // token/badger values as arguments; callers can set _url/_user/_token/
    // _badger as dynamic properties and invoke ws_badgerConn() themselves.

    init_help();

    ui->checkBox_wordwrap->setChecked(true);
    ui->comboBox_sentinel->insertItem(ui->comboBox_sentinel->count(),
                                      QString::fromUtf8("Domain $"));
    ui->comboBox_sentinel->insertItem(ui->comboBox_sentinel->count(),
                                      QString::fromUtf8("Forest $"));
    ui->pushButton->setShortcut(QKeySequence(QString::fromUtf8("Ctrl+W")));
    ui->lineEdit_ldapquery->installEventFilter(this);
    ui->lineEdit_cmd->installEventFilter(this);
    ui->lineEdit_cmd->setFocusPolicy(Qt::WheelFocus);
    ui->lineEdit_cmd->setFocus(Qt::OtherFocusReason);

    connect(ui->pushButton, &QPushButton::clicked,
            this, &BadgerTerminal::on_pushButton_clicked);
    connect(ui->checkBox_wordwrap, &QCheckBox::clicked,
            this, &BadgerTerminal::on_checkBox_wordwrap_clicked);
    connect(ui->lineEdit_cmd, &QLineEdit::returnPressed,
            this, &BadgerTerminal::on_lineEdit_cmd_returnPressed);
    connect(ui->lineEdit_search, &QLineEdit::returnPressed,
            this, &BadgerTerminal::on_lineEdit_search_returnPressed);
    connect(ui->pushButton_search_back, &QPushButton::clicked,
            this, &BadgerTerminal::on_pushButton_search_back_clicked);
    connect(ui->pushButton_search_forward, &QPushButton::clicked,
            this, &BadgerTerminal::on_pushButton_search_forward_clicked);
    connect(ui->lineEdit_ldapquery, &QLineEdit::returnPressed,
            this, &BadgerTerminal::on_lineEdit_ldapquery_returnPressed);
    connect(ui->pushButton_remove_bg, &QPushButton::clicked,
            this, &BadgerTerminal::on_pushButton_remove_bg_clicked);

    QWebSocket *sendWs = new QWebSocket(QString(), QWebSocketProtocol::VersionLatest, this);
    setProperty("_ws", QVariant::fromValue<QObject *>(sendWs));
    QWebSocket *recvWs = new QWebSocket(QString(), QWebSocketProtocol::VersionLatest, this);
    setProperty("_recv_ws", QVariant::fromValue<QObject *>(recvWs));

    ws_badgerConn();
}

BadgerTerminal::~BadgerTerminal() {
    if (QMutex *m = btMutex(this)) {
        delete m;
        setProperty("_mutex", QVariant::fromValue<void *>(nullptr));
    }
    if (QMap<QString, BadgerHelpManager> *map = btHelpMap(this)) {
        delete map;
        setProperty("_help_map", QVariant::fromValue<void *>(nullptr));
    }
    delete ui;
}

void BadgerTerminal::cmd_parser(QString *cmd) {
    // recovered partial: original returned bool; generated header declares
    // void, so the parse result is exposed via _cmd_parser_ok.
    setProperty("_cmd_parser_ok", btParseCommand(this, cmd));
}

bool BadgerTerminal::eventFilter(QObject *watched, QEvent *event) {
    const int evType = event ? static_cast<int>(event->type()) : -1;
    const int keyPress = static_cast<int>(QEvent::KeyPress);
    if (watched == ui->lineEdit_cmd) {
        if (evType != keyPress)
            return false;
        QKeyEvent *ke = static_cast<QKeyEvent *>(event);
        const int key = ke->key();
        if (key == Qt::Key_Up) {
            const QStringList hist = btHistory(this, "_cmd_history");
            int idx = property("_cmd_history_index").toInt();
            if (!hist.isEmpty() && idx != 0) {
                ui->lineEdit_cmd->setText(hist.at(idx - 1));
                setProperty("_cmd_history_index", idx - 1);
            }
            return true;
        }
        if (key == Qt::Key_Down) {
            const QStringList hist = btHistory(this, "_cmd_history");
            const int n = hist.size();
            int idx = property("_cmd_history_index").toInt();
            if (n > 0 && idx < n && idx != n - 1) {
                ui->lineEdit_cmd->setText(hist.at(idx + 1));
                setProperty("_cmd_history_index", idx + 1);
            }
            return true;
        }
        if (key != Qt::Key_Tab)
            return false;

        const QString text = ui->lineEdit_cmd->text();
        ui->lineEdit_cmd->setCursorPosition(text.size());
        QCompleter *dirCompleter =
            qobject_cast<QCompleter *>(property("_dir_completer").value<QObject *>());
        if (!dirCompleter)
            return true;

        const bool exactFileCommand =
            text == QString::fromUtf8("coffexec ")
            || text == QString::fromUtf8("psimport ")
            || text == QString::fromUtf8("sharescan ")
            || text == QString::fromUtf8("sharpinline ")
            || text == QString::fromUtf8("sharpreflect ")
            || text == QString::fromUtf8("upload ")
            || text == QString::fromUtf8("loadr ")
            || text == QString::fromUtf8("memexec ");
        if (exactFileCommand) {
            dirCompleter->setCompletionPrefix(QString::fromUtf8("/"));
            const QString comp = dirCompleter->currentCompletion();
            if (!comp.isEmpty())
                ui->lineEdit_cmd->setText(text + comp);
            return true;
        }

        const bool fileArgCommand =
            text.contains(QString::fromUtf8("coffexec "))
            || text.contains(QString::fromUtf8("psimport "))
            || text.contains(QString::fromUtf8("sharescan "))
            || text.contains(QString::fromUtf8("sharpinline "))
            || text.contains(QString::fromUtf8("sharpreflect "))
            || text.contains(QString::fromUtf8("upload "))
            || text.contains(QString::fromUtf8("loadr "))
            || text.contains(QString::fromUtf8("memexec "));
        if (fileArgCommand) {
            QStringList tokens = text.split(QString::fromUtf8(" "));
            const QString first = tokens.takeFirst();
            QString prefix = tokens.join(QString::fromUtf8(" "));
            dirCompleter->setCompletionPrefix(prefix);
            const QString comp = dirCompleter->currentCompletion();
            if (!comp.isEmpty())
                ui->lineEdit_cmd->setText(first + QString::fromUtf8(" ") + comp);
            return true;
        }

        if (text.contains(QString::fromUtf8("shinject_ex"))) {
            QStringList tokens = text.split(QString::fromUtf8(" "));
            tokens.removeAll(QString::fromUtf8(""));
            if (tokens.size() > 1) {
                const QString cmd = tokens.value(0);
                const QString arg1 = tokens.value(1);
                bool ok = false;
                const int pid = arg1.toInt(&ok, 10);
                if (ok && pid != 0) {
                    // tokens[0]="shinject_ex", tokens[1]=pid; remaining path
                    tokens.removeFirst();
                    tokens.removeFirst();
                    QString prefix = tokens.join(QString::fromUtf8(" "));
                    if (prefix.isEmpty() || prefix == QString::fromUtf8(" "))
                        prefix = QString::fromUtf8("/");
                    dirCompleter->setCompletionPrefix(prefix);
                    const QString comp = dirCompleter->currentCompletion();
                    if (!comp.isEmpty())
                        ui->lineEdit_cmd->setText(cmd + QString::fromUtf8(" ") + arg1
                                                  + QString::fromUtf8(" ") + comp);
                }
            }
            return true;
        }

        if (text.contains(QString::fromUtf8("set_coffargs"))) {
            QStringList tokens = text.split(QString::fromUtf8(" "));
            tokens.removeAll(QString::fromUtf8(""));
            if (!tokens.isEmpty()) {
                QString prefix = tokens.last();
                if (prefix.isEmpty() || prefix == QString::fromUtf8(" "))
                    prefix = QString::fromUtf8("/");
                dirCompleter->setCompletionPrefix(prefix);
                const QString comp = dirCompleter->currentCompletion();
                const int idx = tokens.indexOf(prefix);
                if (idx >= 0 && idx < tokens.size())
                    tokens.removeAt(idx);
                tokens.append(comp);
                if (!comp.isEmpty())
                    ui->lineEdit_cmd->setText(tokens.join(QString::fromUtf8(" ")));
            }
            return true;
        }

        if (text.contains(QString::fromUtf8("phantom_thread"))) {
            QStringList tokens = text.split(QString::fromUtf8(" "));
            tokens.removeAll(QString::fromUtf8(""));
            if (tokens.size() > 4) {
                const QString t0 = tokens.value(0);
                const QString t1 = tokens.value(1);
                const QString t2 = tokens.value(2);
                const QString t3 = tokens.value(3);
                bool ok1 = false, ok2 = false;
                if (t1.toInt(&ok1, 10) != 0 && t2.toInt(&ok2, 10) != 0) {
                    for (int i = 0; i < 4; ++i)
                        tokens.removeFirst();
                    QString prefix = tokens.join(QString::fromUtf8(" "));
                    if (prefix.isEmpty() || prefix == QString::fromUtf8(" "))
                        prefix = QString::fromUtf8("/");
                    dirCompleter->setCompletionPrefix(prefix);
                    const QString comp = dirCompleter->currentCompletion();
                    if (!comp.isEmpty())
                        ui->lineEdit_cmd->setText(t0 + QString::fromUtf8(" ") + t1
                                                  + QString::fromUtf8(" ") + t2
                                                  + QString::fromUtf8(" ") + t3
                                                  + QString::fromUtf8(" ") + comp);
                }
            }
            return true;
        }
        return true;
    }

    if (watched == ui->lineEdit_ldapquery && evType == keyPress) {
        QKeyEvent *ke = static_cast<QKeyEvent *>(event);
        const int key = ke->key();
        if (key == Qt::Key_Up) {
            const QStringList hist = btHistory(this, "_ldap_history");
            int idx = property("_ldap_history_index").toInt();
            if (!hist.isEmpty() && idx != 0) {
                ui->lineEdit_ldapquery->setText(hist.at(idx - 1));
                setProperty("_ldap_history_index", idx - 1);
            }
            return true;
        }
        if (key == Qt::Key_Down) {
            const QStringList hist = btHistory(this, "_ldap_history");
            const int n = hist.size();
            int idx = property("_ldap_history_index").toInt();
            if (n > 0 && idx < n && idx != n - 1) {
                ui->lineEdit_ldapquery->setText(hist.at(idx + 1));
                setProperty("_ldap_history_index", idx + 1);
            }
            return true;
        }
        return false;
    }
    return false;
}

void BadgerTerminal::help_fuction(QString *cmd, bool validateOnly) {
    // recovered partial: original returned bool; generated header declares
    // void, so the result is exposed via _help_ok.
    setProperty("_help_ok", btHelpFunction(this, cmd, validateOnly));
}

void BadgerTerminal::onSslErrors1(QList<QSslError> const&) {
    if (QWebSocket *ws = btRecvWs(this))
        ws->ignoreSslErrors();
}

void BadgerTerminal::onSslErrors2(QList<QSslError> const&) {
    if (QWebSocket *ws = btSendWs(this))
        ws->ignoreSslErrors();
}

void BadgerTerminal::sendWMessage(QJsonObject obj) {
    btSendJsonOver(btSendWs(this), obj);
}

void BadgerTerminal::ws_badgerConn() {
    const QString address = btProp(this, "_url", "_address");
    if (address.isEmpty())
        return;
    const QStringList parts = address.split(QString::fromUtf8("//"));
    const QString host = parts.size() > 1 ? parts.at(1)
                                          : (parts.isEmpty() ? QString() : parts.at(0));
    const QUrl url(QString::fromUtf8("wss://") + host);

    if (QWebSocket *recvWs = btRecvWs(this)) {
        connect(recvWs, &QWebSocket::connected, this, &BadgerTerminal::onRecvConnected,
                Qt::UniqueConnection);
        connect(recvWs, QOverload<const QList<QSslError> &>::of(&QWebSocket::sslErrors),
                this, &BadgerTerminal::onSslErrors1, Qt::UniqueConnection);
        recvWs->open(url);
    }
    if (QWebSocket *sendWs = btSendWs(this)) {
        connect(sendWs, &QWebSocket::connected, this, &BadgerTerminal::onSendConnected,
                Qt::UniqueConnection);
        connect(sendWs, QOverload<const QList<QSslError> &>::of(&QWebSocket::sslErrors),
                this, &BadgerTerminal::onSslErrors2, Qt::UniqueConnection);
        sendWs->open(url);
    }
}

void BadgerTerminal::onRecvConnected() {
    QWebSocket *ws = btRecvWs(this);
    if (!ws)
        return;
    connect(ws, &QWebSocket::textMessageReceived, this,
            &BadgerTerminal::recvSocketTextMessageReceived, Qt::UniqueConnection);
    connect(ws, &QWebSocket::binaryMessageReceived, this,
            &BadgerTerminal::recvSocketBinaryMessageReceived, Qt::UniqueConnection);

    QJsonObject creds;
    creds.insert(QString::fromUtf8("user"), btPropOrEmpty(this, "_user"));
    creds.insert(QString::fromUtf8("token"), btPropOrEmpty(this, "_token"));
    QJsonObject obj;
    obj.insert(QString::fromUtf8("creds"), creds);
    obj.insert(QString::fromUtf8("task"), 25);
    obj.insert(QString::fromUtf8("bgr"), btPropOrEmpty(this, "_badger"));
    btSendJsonOver(ws, obj);
}

void BadgerTerminal::onSendConnected() {
    QWebSocket *ws = btSendWs(this);
    if (!ws)
        return;
    connect(ws, &QWebSocket::textMessageReceived, this,
            &BadgerTerminal::sendSocketTextMessageReceived, Qt::UniqueConnection);
    connect(ws, &QWebSocket::binaryMessageReceived, this,
            &BadgerTerminal::sendSocketBinaryMessageReceived, Qt::UniqueConnection);

    QJsonObject creds;
    creds.insert(QString::fromUtf8("user"), btPropOrEmpty(this, "_user"));
    creds.insert(QString::fromUtf8("token"), btPropOrEmpty(this, "_token"));
    QJsonObject obj;
    obj.insert(QString::fromUtf8("creds"), creds);
    obj.insert(QString::fromUtf8("task"), 57);
    btSendJsonOver(ws, obj);
}

void BadgerTerminal::printErrorOutput(QString msg) {
    ui->textEdit_badger_terminal->moveCursor(QTextCursor::End);
    msg.replace(QString::fromUtf8("\n"), QString::fromUtf8("<br>"), Qt::CaseSensitive);
    msg = QString::fromUtf8("<p style=\"color:#db3e32;font-weight: bold; margin: 0\">")
        + msg + QString::fromUtf8("</p><br>");
    ui->textEdit_badger_terminal->insertHtml(msg);
    ui->textEdit_badger_terminal->moveCursor(QTextCursor::End);
}

void BadgerTerminal::printScreenOutput(QString msg) {
    QMutex *mutex = btMutex(this);
    BtMutexGuard guard(mutex);
    QTextEdit *edit = ui->textEdit_badger_terminal;
    const int oldValue = edit->verticalScrollBar()->value();
    const int maxValue = edit->verticalScrollBar()->maximum() - 4;
    edit->moveCursor(QTextCursor::End);

    auto restoreScroll = [&]() {
        if (oldValue < maxValue)
            edit->verticalScrollBar()->setValue(oldValue);
        else
            edit->moveCursor(QTextCursor::End);
    };

    if (msg.indexOf(QString::fromUtf8("badger authenticated from")) != -1) {
        QStringList lines = msg.split(QString::fromUtf8("\n"));
        const QString html = QString::fromUtf8("<p style=\"color:#42a5f4;font-weight: bold\">")
            + lines.value(0) + QString::fromUtf8("</p><br>");
        edit->insertHtml(html);
        restoreScroll();
        if (!lines.isEmpty())
            lines.removeFirst();
        msg = lines.join(QString::fromUtf8("\n"));
    }

    if (msg.indexOf(QString::fromUtf8("[input]")) != -1) {
        QStringList lines = msg.split(QString::fromUtf8("\n"));
        int idx = -1;
        for (int i = 0; i < lines.size(); ++i) {
            if (lines.at(i).contains(QString::fromUtf8("[input]"))) {
                idx = i;
                break;
            }
        }
        if (idx != -1) {
            lines[idx] = lines.at(idx).toHtmlEscaped();
            QStringList parts = lines.at(idx).split(QString::fromUtf8(" =&gt; "));
            const QString first = parts.isEmpty() ? QString() : parts.takeFirst();
            const QString rest = parts.join(QString::fromUtf8(" => "));
            const QString html =
                QString::fromUtf8("<p style=\"color:#a1c157;font-weight: bold; margin: 0\">")
                + first
                + QString::fromUtf8(" => <span style=\"color:white;font-weight: normal\">")
                + rest + QString::fromUtf8("</span></p><br>");
            edit->insertHtml(html);
            restoreScroll();
            if (!lines.isEmpty())
                lines.removeFirst();
            msg = lines.join(QString::fromUtf8("\n"));
            if (msg.length() <= 1)
                return;
        }
    }

    if (msg.indexOf(QString::fromUtf8("[-]")) != -1) {
        QStringList lines = msg.split(QString::fromUtf8("\n"));
        const QString html = QString::fromUtf8("<p style=\"color:#db3e32;font-weight: bold; margin: 0\">")
            + lines.value(0) + QString::fromUtf8("</p><br>");
        edit->insertHtml(html);
        restoreScroll();
        if (!lines.isEmpty())
            lines.removeFirst();
        msg = lines.join(QString::fromUtf8("\n"));
        if (msg.length() <= 1)
            return;
    }

    if (msg.indexOf(QString::fromUtf8("[*] Task-")) != -1
        || msg.indexOf(QString::fromUtf8("[sent ")) != -1) {
        QStringList lines = msg.split(QString::fromUtf8("\n"));
        const QString html = QString::fromUtf8("<p style=\"color:#637082;font-weight: bold; margin: 0\">")
            + lines.value(0) + QString::fromUtf8("</p><br>");
        edit->insertHtml(html);
        restoreScroll();
        if (!lines.isEmpty())
            lines.removeFirst();
        msg = lines.join(QString::fromUtf8("\n"));
        if (msg.length() <= 1)
            return;
    }

    edit->insertPlainText(msg);
    restoreScroll();
}

void BadgerTerminal::startUploadThread() {
    QMutex *mutex = btMutex(this);
    QString filePath;
    QString fileName;
    if (mutex)
        mutex->lock();
    filePath = property("_upload_path").toString();
    const QStringList parts = filePath.split(QString::fromUtf8("/"));
    fileName = parts.isEmpty() ? QString() : parts.last();
    setProperty("_upload_path", QString());
    if (mutex)
        mutex->unlock();

    QFile file(filePath);
    if (!file.open(QIODevice::ReadOnly)) {
        printErrorOutput(QString::fromUtf8("[Error] >> File (") + filePath
                         + QString::fromUtf8(") not found\n"));
        return;
    }

    const qint64 fileSize = file.size();
    QString id;
    generateRandomString(&id);
    const QString badger = btPropOrEmpty(this, "_badger");

    QJsonObject startObj;
    startObj.insert(QString::fromUtf8("task"), 64);
    startObj.insert(QString::fromUtf8("badger"), badger);
    startObj.insert(QString::fromUtf8("id"), id);
    startObj.insert(QString::fromUtf8("file_path"), filePath);
    startObj.insert(QString::fromUtf8("file_name"), fileName);
    startObj.insert(QString::fromUtf8("file_size"), fileSize);
    sendWMessage(startObj);

    qint64 totalBytesRead = 0;
    while (!file.atEnd()) {
        const QByteArray chunk = file.read(0x400000); // 4 MiB chunks (0x400000 in original)
        const int bytes = chunk.size();
        if (bytes > 0) {
            QJsonObject chunkObj;
            chunkObj.insert(QString::fromUtf8("task"), 64);
            chunkObj.insert(QString::fromUtf8("badger"), badger);
            chunkObj.insert(QString::fromUtf8("id"), id);
            chunkObj.insert(QString::fromUtf8("file_path"), filePath);
            chunkObj.insert(QString::fromUtf8("file_name"), fileName);
            chunkObj.insert(QString::fromUtf8("bytes_read"),
                            QString::fromUtf8(chunk.toBase64()));
            sendWMessage(chunkObj);
        }
        totalBytesRead += bytes;
    }

    qDebug() << QString::fromUtf8("Total bytes sent:") << totalBytesRead
             << QString::fromUtf8("bytes for") << fileName;
    file.close();

    QJsonObject doneObj;
    doneObj.insert(QString::fromUtf8("task"), 64);
    doneObj.insert(QString::fromUtf8("badger"), badger);
    doneObj.insert(QString::fromUtf8("id"), id);
    doneObj.insert(QString::fromUtf8("file_path"), filePath);
    doneObj.insert(QString::fromUtf8("file_name"), fileName);
    doneObj.insert(QString::fromUtf8("total_bytes_read"), totalBytesRead);
    sendWMessage(doneObj);
}

void BadgerTerminal::generateRandomString(QString *out) {
    if (!out)
        return;
    *out = QUuid::createUuid().toString();
    out->replace(QRegularExpression(QString::fromUtf8("\\{|\\}|-")), QString());
    *out = out->left(16);
}

void BadgerTerminal::on_pushButton_clicked() {
    if (QWebSocket *sendWs = btSendWs(this))
        sendWs->abort();
    if (QWebSocket *recvWs = btRecvWs(this))
        recvWs->abort();

    QMap<QString, QDockWidget *> *docks = btDocks(this);
    if (docks) {
        QDockWidget *dock = qobject_cast<QDockWidget *>(parentWidget());
        if (dock) {
            const QString title = dock->windowTitle();
            if (QMutex *mutex = btMutex(this)) {
                mutex->lock();
                docks->remove(title);
                mutex->unlock();
            } else {
                docks->remove(title);
            }
            dock->close();
        } else {
            close();
        }
    } else {
        close();
    }
}

void BadgerTerminal::on_checkBox_wordwrap_clicked() {
    QTextCursor cursor = ui->textEdit_badger_terminal->textCursor();
    if (ui->checkBox_wordwrap->isChecked())
        ui->textEdit_badger_terminal->setLineWrapMode(QTextEdit::WidgetWidth);
    else
        ui->textEdit_badger_terminal->setLineWrapMode(QTextEdit::NoWrap);
    ui->textEdit_badger_terminal->setTextCursor(cursor);
}

void BadgerTerminal::on_lineEdit_cmd_returnPressed() {
    QString cmd = ui->lineEdit_cmd->text().trimmed();
    ui->lineEdit_cmd->clear();
    const QString badger = btPropOrEmpty(this, "_badger");

    if (cmd == QString::fromUtf8("clearq")) {
        QJsonObject bgr;
        bgr.insert(QString::fromUtf8("badger"), badger);
        QJsonObject obj;
        obj.insert(QString::fromUtf8("task"), 20);
        obj.insert(QString::fromUtf8("bgr_rst"), bgr);
        sendWMessage(obj);
        return;
    }

    const QStringList firstParts = cmd.split(QString::fromUtf8(" "));
    if (firstParts.value(0) == QString::fromUtf8("note")) {
        QStringList tokens = cmd.split(QString::fromUtf8(" "));
        if (tokens.size() > 1) {
            tokens.removeFirst();
            const QString note = tokens.join(QString::fromUtf8(" "));
            QJsonObject obj;
            obj.insert(QString::fromUtf8("task"), 58);
            obj.insert(QString::fromUtf8("badger"), badger);
            obj.insert(QString::fromUtf8("note"), note);
            sendWMessage(obj);
        }
        return;
    }

    if (firstParts.value(0) == QString::fromUtf8("title")) {
        if (btDocks(this)) {
            QStringList tokens = cmd.split(QString::fromUtf8(" "));
            if (tokens.size() > 1) {
                tokens.removeFirst();
                const QString title = tokens.join(QString::fromUtf8(" "));
                if (QDockWidget *dock = qobject_cast<QDockWidget *>(parentWidget()))
                    dock->setWindowTitle(title);
            }
        } else {
            printErrorOutput(QString::fromUtf8(
                "[Error] >> The 'title' command is not supported in a seperate window\n"));
        }
        return;
    }

    if (btHelpFunction(this, &cmd, false)) {
        QJsonObject bgrCmd;
        bgrCmd.insert(QString::fromUtf8("badger"), badger);
        bgrCmd.insert(QString::fromUtf8("cmd"), cmd);
        QJsonObject obj;
        obj.insert(QString::fromUtf8("task"), 17);
        obj.insert(QString::fromUtf8("bgr_cmd"), bgrCmd);
        sendWMessage(obj);
    }
}

void BadgerTerminal::recvSocketTextMessageReceived(QString msg) {
    printScreenOutput(msg);
}

void BadgerTerminal::sendSocketTextMessageReceived(QString msg) {
    const QJsonDocument doc = QJsonDocument::fromJson(msg.toUtf8());
    if (doc.isNull())
        return;
    const QJsonObject obj = doc.object();
    const bool access = obj.value(QString::fromUtf8("access")).toBool(false);
    const int task = obj.value(QString::fromUtf8("task")).toInt(0);
    if (task != 57 || !access)
        return;
    if (!obj.contains(QString::fromUtf8("metadata")))
        return;

    const QJsonObject metadata = obj.value(QString::fromUtf8("metadata")).toObject();
    const QJsonObject info =
        metadata.value(btPropOrEmpty(this, "_badger")).toObject();

    ui->lineEdit_terminal_user->clear();
    ui->lineEdit_terminal_cwd->clear();
    ui->lineEdit_terminal_sleep->clear();
    ui->lineEdit_terminal_socks->clear();
    ui->lineEdit_terminal_rportfwd->clear();

    if (info.contains(QString::fromUtf8("user")))
        ui->lineEdit_terminal_user->setText(
            QString::fromUtf8("user: ") + info.value(QString::fromUtf8("user")).toString());
    if (info.contains(QString::fromUtf8("pwd")))
        ui->lineEdit_terminal_cwd->setText(
            QString::fromUtf8("cwd: ") + info.value(QString::fromUtf8("pwd")).toString());
    if (info.contains(QString::fromUtf8("sleep")))
        ui->lineEdit_terminal_sleep->setText(
            QString::fromUtf8("sleep: ") + info.value(QString::fromUtf8("sleep")).toString());
    if (info.contains(QString::fromUtf8("obfsleep"))) {
        if (ui->lineEdit_terminal_sleep->text().length() <= 1) {
            ui->lineEdit_terminal_sleep->setText(
                QString::fromUtf8("sleep: ")
                + info.value(QString::fromUtf8("obfsleep")).toString());
        } else {
            ui->lineEdit_terminal_sleep->setText(
                ui->lineEdit_terminal_sleep->text() + QString::fromUtf8("/")
                + info.value(QString::fromUtf8("obfsleep")).toString());
        }
    }
    if (info.contains(QString::fromUtf8("socks")))
        ui->lineEdit_terminal_socks->setText(
            QString::fromUtf8("socks: ") + info.value(QString::fromUtf8("socks")).toString());
    if (info.contains(QString::fromUtf8("rportfwd")))
        ui->lineEdit_terminal_rportfwd->setText(
            QString::fromUtf8("rportfwd: ")
            + info.value(QString::fromUtf8("rportfwd")).toString());
}

void BadgerTerminal::on_pushButton_remove_bg_clicked() {
    const bool bg = property("_bg_enabled").toBool();
    if (!bg) {
        ui->textEdit_badger_terminal->setStyleSheet(QString::fromUtf8(
            "QTextEdit { background:#0a222b; color: white; background-image:url(\":/logos/watermark.png\"); background-position:center; background-repeat:no-repeat; background-attachment:fixed; selection-background-color: #730f06;}"));
        setProperty("_bg_enabled", true);
    } else {
        ui->textEdit_badger_terminal->setStyleSheet(QString::fromUtf8(
            "QTextEdit { background:#000000; background-position:center; color:white; }"));
        setProperty("_bg_enabled", false);
    }
}

void BadgerTerminal::recvSocketBinaryMessageReceived(QByteArray const& data) {
    printScreenOutput(QString::fromUtf8(data));
}

void BadgerTerminal::sendSocketBinaryMessageReceived(QByteArray const&) {
    // Empty in the original binary as well.
}

void BadgerTerminal::on_lineEdit_search_returnPressed() {
    const QString text = ui->lineEdit_search->text();
    if (text.compare(QString()) == 0)
        return;
    QTextEdit *edit = ui->textEdit_badger_terminal;
    const bool atEnd = edit->textCursor().atEnd();
    if (atEnd)
        edit->moveCursor(QTextCursor::Start);
    else
        edit->moveCursor(QTextCursor::NextWord);
    if (!edit->find(text))
        edit->moveCursor(QTextCursor::Start);
}

void BadgerTerminal::on_pushButton_search_back_clicked() {
    ui->textEdit_badger_terminal->find(ui->lineEdit_search->text(),
                                       QTextDocument::FindBackward);
}

void BadgerTerminal::on_lineEdit_ldapquery_returnPressed() {
    const QString query = ui->lineEdit_ldapquery->text();
    if (!query.isEmpty()) {
        QStringList hist = btHistory(this, "_ldap_history");
        hist.append(query);
        btSetHistory(this, "_ldap_history", hist);
        setProperty("_ldap_history_index", hist.size());

        const QString current = ui->comboBox_sentinel->currentText();
        const QString mode = (current == QString::fromUtf8("Domain $"))
            ? QString::fromUtf8("domain") : QString::fromUtf8("forest");
        const QString cmd = QString::fromUtf8("sentinel ") + mode
            + QString::fromUtf8(" ") + query;

        QJsonObject bgrCmd;
        bgrCmd.insert(QString::fromUtf8("badger"), btPropOrEmpty(this, "_badger"));
        bgrCmd.insert(QString::fromUtf8("cmd"), cmd);
        QJsonObject obj;
        obj.insert(QString::fromUtf8("task"), 17);
        obj.insert(QString::fromUtf8("bgr_cmd"), bgrCmd);
        sendWMessage(obj);
    }
    ui->lineEdit_ldapquery->clear();
}

void BadgerTerminal::on_pushButton_search_forward_clicked() {
    const QString text = ui->lineEdit_search->text();
    if (!ui->textEdit_badger_terminal->find(text))
        ui->textEdit_badger_terminal->moveCursor(QTextCursor::Start);
}

void BadgerTerminal::init_help() {
    QMap<QString, BadgerHelpManager> *helpMap = btHelpMap(this);
    if (!helpMap) {
        helpMap = new QMap<QString, BadgerHelpManager>();
        setProperty("_help_map", QVariant::fromValue<void *>(helpMap));
    }

    QString helpText = QString::fromUtf8("[ Help ] :::::::::::::::::::::::::::::::::\n");

    BadgerHelpManager h;
    h.help1 = h.help2 = h.help3 = h.help4 = QString::fromUtf8("NA");
    h.help6 = QString::fromUtf8("full, min, net");

    h.help0 = QString::fromUtf8("Clears terminal screen");
    h.help5 = QString::fromUtf8("cls");
    h.minArgs = 1;
    helpMap->insert(QString::fromUtf8("cls"), h);

    h.help0 = QString::fromUtf8("Rename badger terminal");
    h.help1 = h.help2 = h.help3 = h.help4 = QString::fromUtf8("NA");
    h.help5 = QString::fromUtf8("title <name for this terminal>");
    h.minArgs = 1;
    h.help6 = QString::fromUtf8("full, min, net");
    helpMap->insert(QString::fromUtf8("title"), h);

    h.help0 = QString::fromUtf8("Clears commands in queue for the badger");
    h.help1 = h.help2 = h.help3 = h.help4 = QString::fromUtf8("NA");
    h.help5 = QString::fromUtf8("clearq");
    h.minArgs = 1;
    h.help6 = QString::fromUtf8("full, min, net");
    helpMap->insert(QString::fromUtf8("clearq"), h);

    h.help0 = QString::fromUtf8("Adds a note to the badger's table");
    h.help1 = h.help2 = h.help3 = h.help4 = QString::fromUtf8("NA");
    h.help5 = QString::fromUtf8("note 31337 badger");
    h.minArgs = 2;
    h.help6 = QString::fromUtf8("full, min, net");
    helpMap->insert(QString::fromUtf8("note"), h);

    helpText += QString::fromUtf8("%1%2\n------------------------------------------\n")
                    .arg(QString::fromUtf8("Command"), -30)
                    .arg(QString::fromUtf8("Description"));

    QStringList commands = property("_commands").toStringList();
    commands.append(QString::fromUtf8("help"));

    for (auto it = helpMap->constBegin(); it != helpMap->constEnd(); ++it) {
        const QString &key = it.key();
        commands.append(key);
        commands.append(QString::fromUtf8("help ") + key);
        const bool special = key.startsWith(QString::fromUtf8("set "), Qt::CaseSensitive)
            || key.startsWith(QString::fromUtf8("get "), Qt::CaseSensitive)
            || key.startsWith(QString::fromUtf8("clear "), Qt::CaseSensitive);
        if (!special) {
            helpText += QString::fromUtf8("%1:%2\n\n")
                            .arg(key, -30)
                            .arg(it.value().help0);
        }
    }
    helpText += QString::fromUtf8("[ End ] :::::::::::::::::::::::::::::::::\n\n");
    setProperty("_help_text", helpText);
    setProperty("_commands", commands);

    QCompleter *cmdCompleter = new QCompleter(commands, this);
    cmdCompleter->setCaseSensitivity(Qt::CaseSensitive);
    cmdCompleter->setCompletionMode(QCompleter::InlineCompletion);
    ui->lineEdit_cmd->setCompleter(cmdCompleter);
    setProperty("_cmd_completer", QVariant::fromValue<QObject *>(cmdCompleter));

    QCompleter *dirCompleter = new QCompleter(this);
    QDirModel *dirModel = new QDirModel(dirCompleter);
    dirCompleter->setModel(dirModel);
    dirCompleter->setCaseSensitivity(Qt::CaseSensitive);
    dirCompleter->setCompletionMode(QCompleter::InlineCompletion);
    setProperty("_dir_completer", QVariant::fromValue<QObject *>(dirCompleter));
}
