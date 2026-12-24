// ShowHostedFiles - reconstructed from commander binary symbols and decompilation.
#include "ShowHostedFiles.h"
#include "ui/ui_ShowHostedFiles.h"
#include "MessageInfoWindow.h"
#include <QListWidgetItem>
#include <QListWidget>
#include <QJsonDocument>
#include <QJsonObject>

ShowHostedFiles::ShowHostedFiles(QWebSocket *ws, QStringList &files, QWidget *parent)
    : QDialog(parent), ui(new Ui::ShowHostedFiles), m_ws(ws), m_files(files) {
    ui->setupUi(this);
    ui->listWidget_hostedfiles->insertItems(ui->listWidget_hostedfiles->count(), files);
}

ShowHostedFiles::ShowHostedFiles(QWidget *parent)
    : QDialog(parent), ui(new Ui::ShowHostedFiles) {
    ui->setupUi(this);
}

ShowHostedFiles::~ShowHostedFiles() { delete ui; }

void ShowHostedFiles::on_pushButton_remove_clicked() {
    if (ui->listWidget_hostedfiles->selectedItems().isEmpty()) {
        auto *w = new MessageInfoWindow(QString::fromUtf8("No Items selected"),
                                        QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    QListWidgetItem *item = ui->listWidget_hostedfiles->currentItem();
    const QString hosted = item ? item->data(Qt::DisplayRole).toString() : QString();
    QJsonObject obj;
    obj["task"] = 10;
    obj["hosted"] = hosted;
    const QString msg = QString::fromUtf8(QJsonDocument(obj).toJson(QJsonDocument::Compact));
    if (m_ws)
        m_ws->sendTextMessage(msg);
    close();
}
