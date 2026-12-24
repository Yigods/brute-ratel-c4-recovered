// main.cpp - reconstructed entry point of the Qt5 commander.
//
// Recovered from main (0x448a0) and the class symbol table:
//   1. QApplication with AA_EnableHighDpiScaling
//   2. window icon from :/logos/br_trans.png
//   3. optional stylesheet file from argv[1]
//   4. ratel.conf (font-size / font-family) -> BadgerStyles::setGlobalStyleSheet
//   5. main window BruteCommander (ControlCentrev2 is the session/operator UI)
//   6. centre on the primary screen and show
//
// The original embeds its forms in a Qt resource file (qrc_br_resources.cpp);
// this reconstruction builds the same resource list from the recovered string
// table contents so the icons referenced by the classes resolve at runtime.
#include <QApplication>
#include <QIcon>
#include <QFile>
#include <QTextStream>
#include <QJsonDocument>
#include <QJsonObject>
#include <QScreen>
#include <QFileInfo>
#include <QDir>
#include <cstdio>
#include <cstring>
#include "Commander.h"
#include "api.h"
#include "apistub/all.h"
#include "BruteAbout.h"
#include "ControlCentrev2.h"

static QString readRatellConf(const QString &key, const QString &def)
{
    QFile f("ratel.conf");
    if (!f.open(QIODevice::ReadOnly)) return def;
    QJsonDocument doc = QJsonDocument::fromJson(f.readAll());
    if (!doc.isObject()) return def;
    QJsonObject o = doc.object();
    return o.contains(key) ? o.value(key).toString(def) : def;
}

int main(int argc, char **argv)
{
    QCoreApplication::setAttribute(Qt::AA_EnableHighDpiScaling);
    QApplication app(argc, argv);
    QIcon icon;
    icon.addFile(QString(":/logos/br_trans.png"));
    app.setWindowIcon(icon);

    bool customStyles = false;
    if (argc <= 1) {
        puts("[+] No Stylesheet files provided. Setting default stylesheet");
    } else {
        QFile qss{QString::fromLocal8Bit(argv[1])};
        if (qss.open(QIODevice::ReadOnly)) {
            QTextStream ts(&qss);
            app.setStyleSheet(ts.readAll());
            qss.close();
            printf("[+] Using stylesheet file: %s\n", argv[1]);
            customStyles = true;
        } else {
            puts("[-] Unable to read stylesheet file. Setting default stylesheet");
        }
    }
    if (!customStyles) {
        QString size = readRatellConf("font-size", "10");
        QString family = readRatellConf("font-family", "monospace");
        BadgerStyles *style = new BadgerStyles();
        style->setGlobalStyleSheet(size, family);
    }

    Commander w;
    QScreen *screen = QGuiApplication::primaryScreen();
    QRect g = screen->geometry();
    QRect fg = w.frameGeometry();
    QPoint centre(g.width() / 2 - fg.width() / 2, g.height() / 2 - fg.height() / 2);
    w.setGeometry(QRect(centre, fg.size()));
    w.show();
    return app.exec();
}
