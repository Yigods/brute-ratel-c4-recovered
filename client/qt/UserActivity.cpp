// UserActivity - reconstructed from commander binary symbols and decompilation.
#include "UserActivity.h"
#include "ui/ui_UserActivity.h"
#include "MessageInfoWindow.h"
#include "MessageInfoSelectionWindow.h"
#include <QJsonObject>
#include <QJsonArray>
#include <QJsonValue>
#include <QComboBox>
#include <QPushButton>
#include <QTreeWidget>
#include <QTreeWidgetItem>
#include <QHeaderView>
#include <QDateTime>
#include <QFile>
#include <QTextStream>
#include <QFileDialog>

static QString localTimeText(const QString &raw) {
    QDateTime dt = QDateTime::fromString(raw, QString::fromUtf8("MM-dd-yyyy HH:mm:ss"));
    dt.setTimeSpec(Qt::UTC);
    return dt.toTimeSpec(Qt::LocalTime).toString(Qt::TextDate) + QString::fromUtf8(" (Local)");
}

UserActivity::UserActivity(QJsonObject activity, QWidget *parent)
    : QDialog(parent), ui(new Ui::UserActivity), m_activity(activity) {
    ui->setupUi(this);
    ui->comboBox_userlist->addItem(QString::fromUtf8("*"));
    ui->treeWidget_useractivity->setColumnCount(2);
    ui->treeWidget_useractivity->setHeaderLabels(QStringList() << QString::fromUtf8("Command")
                                                              << QString::fromUtf8("Activity Info"));
    ui->treeWidget_useractivity->header()->setSectionResizeMode(QHeaderView::ResizeToContents);
    const QStringList keys = m_activity.keys();
    for (const QString &key : keys)
        ui->comboBox_userlist->addItem(key);
}

UserActivity::~UserActivity() { delete ui; }

void UserActivity::setLastSavedDirectory(QString dir) {
    m_lastSavedDirectory = dir;
}

void UserActivity::addChildTree(QTreeWidgetItem *parent, QJsonObject obj) {
    const QJsonArray mitre = obj.value(QString::fromUtf8("mitre")).toArray();
    QTreeWidgetItem *mitreItem = new QTreeWidgetItem();
    mitreItem->setData(0, Qt::DisplayRole, QVariant(QString::fromUtf8("mitre")));
    for (int i = 0; i < mitre.size(); ++i) {
        const QJsonObject m = mitre.at(i).toObject();
        const QString tactic = m.value(QString::fromUtf8("Tactic")).toString();
        const QJsonArray techniques = m.value(QString::fromUtf8("Technique")).toArray();
        QStringList joined;
        for (int j = 0; j < techniques.size(); ++j)
            joined << techniques.at(j).toString();
        QTreeWidgetItem *t = new QTreeWidgetItem();
        t->setData(0, Qt::DisplayRole, QVariant(tactic));
        t->setData(1, Qt::DisplayRole, QVariant(joined.join(QString::fromUtf8(", "))));
        mitreItem->addChild(t);
    }

    const QString timeText = localTimeText(obj.value(QString::fromUtf8("time")).toString());
    QTreeWidgetItem *timeItem = new QTreeWidgetItem();
    timeItem->setData(0, Qt::DisplayRole, QVariant(QString::fromUtf8("time")));
    timeItem->setData(1, Qt::DisplayRole, QVariant(timeText));
    obj.remove(QString::fromUtf8("time"));

    const QStringList keys = obj.keys();
    for (const QString &key : keys) {
        if (key == QString::fromUtf8("mitre"))
            continue;
        QTreeWidgetItem *child = new QTreeWidgetItem();
        child->setData(0, Qt::DisplayRole, QVariant(key));
        child->setData(1, Qt::DisplayRole, QVariant(obj.value(key).toString()));
        timeItem->addChild(child);
    }

    parent->addChild(mitreItem);
    parent->addChild(timeItem);
}

void UserActivity::loadUserActivity(QJsonObject obj) {
    const QStringList keys = obj.keys();
    for (const QString &key : keys) {
        QTreeWidgetItem *top = new QTreeWidgetItem(ui->treeWidget_useractivity, 0);
        m_loadedKeys.append(key);
        top->setData(0, Qt::DisplayRole, QVariant(key));
        const QJsonArray arr = obj.value(key).toArray();
        QTreeWidgetItem *countItem = new QTreeWidgetItem();
        countItem->setData(0, Qt::DisplayRole, QVariant(QString::fromUtf8("count")));
        countItem->setData(1, Qt::DisplayRole, QVariant(QString::number(arr.size(), 10)));
        top->addChild(countItem);
        for (int i = 0; i < arr.size(); ++i)
            addChildTree(top, arr.at(i).toObject());
    }
}

void UserActivity::on_comboBox_userlist_currentIndexChanged(QString const& text) {
    ui->treeWidget_useractivity->clear();
    if (text != QString::fromUtf8("*")) {
        loadUserActivity(m_activity.value(text).toObject());
    } else {
        const QStringList keys = m_activity.keys();
        for (const QString &key : keys)
            loadUserActivity(m_activity.value(key).toObject());
    }
}

void UserActivity::on_pushButton_export_clicked() {
    QString csv;
    const QString current = ui->comboBox_userlist->currentText();
    if (current != QString::fromUtf8("*")) {
        const QJsonObject userObj = m_activity.value(current).toObject();
        const QStringList keys = userObj.keys();
        for (const QString &key : keys) {
            const QJsonArray arr = userObj.value(key).toArray();
            for (int i = 0; i < arr.size(); ++i) {
                const QJsonObject o = arr.at(i).toObject();
                const QString badger = o.value(QString::fromUtf8("badger")).toString();
                const QString fullCmd = o.value(QString::fromUtf8("full_cmd")).toString();
                const QString time = localTimeText(o.value(QString::fromUtf8("time")).toString());
                const QString host = o.value(QString::fromUtf8("host")).toString();
                const QString user = o.value(QString::fromUtf8("user")).toString();
                csv += time + QString::fromUtf8(",") + badger + QString::fromUtf8(",") + user
                     + QString::fromUtf8(",") + host + QString::fromUtf8(",") + current
                     + QString::fromUtf8(",") + fullCmd + QString::fromUtf8("\n");
            }
        }
    } else {
        const QStringList topKeys = m_activity.keys();
        for (const QString &top : topKeys) {
            const QJsonObject userObj = m_activity.value(top).toObject();
            const QStringList keys = userObj.keys();
            for (const QString &key : keys) {
                const QJsonArray arr = userObj.value(key).toArray();
                for (int i = 0; i < arr.size(); ++i) {
                    const QJsonObject o = arr.at(i).toObject();
                    const QString badger = o.value(QString::fromUtf8("badger")).toString();
                    const QString fullCmd = o.value(QString::fromUtf8("full_cmd")).toString();
                    const QString time = localTimeText(o.value(QString::fromUtf8("time")).toString());
                    const QString host = o.value(QString::fromUtf8("host")).toString();
                    const QString user = o.value(QString::fromUtf8("user")).toString();
                    csv += top + QString::fromUtf8(",") + badger + QString::fromUtf8(",") + user
                         + QString::fromUtf8(",") + host + QString::fromUtf8(",") + fullCmd
                         + QString::fromUtf8(",") + time + QString::fromUtf8("\n");
                }
            }
        }
    }

    const QString fileName = QFileDialog::getSaveFileName(this, QString::fromUtf8("Save to file"),
                                                         m_lastSavedDirectory, QString(), nullptr,
                                                         QFileDialog::DontUseNativeDialog);
    if (fileName.isEmpty())
        return;
    QFile file(fileName);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        auto *w = new MessageInfoWindow(QString::fromUtf8("Unable to open file"),
                                        QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    QTextStream stream(&file);
    stream << csv;
    file.flush();
    file.close();
    auto *w = new MessageInfoSelectionWindow(QString::fromUtf8("File saved to "), fileName,
                                             QString::fromUtf8("Saved"), this);
    w->setAttribute(Qt::WA_DeleteOnClose, true);
    w->show();
}
