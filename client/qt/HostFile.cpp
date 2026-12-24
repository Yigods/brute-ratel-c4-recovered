// HostFile - generated stubs (do not edit)
#include "HostFile.h"
#include "ui/ui_HostFile.h"
#include <QFile>
#include <QFileDialog>
#include <QJsonObject>
#include <QMessageBox>
#include "MessageInfoWindow.h"

HostFile::HostFile(QWidget *parent) : QDialog(parent), ui(new Ui::HostFile) {
    ui->setupUi(this);
    ui->lineEdit_mimetype->setText(QString::fromUtf8("text/plain"));
    const QString name = property("_listener_name").toString();
    if (!name.isEmpty())
        ui->label_lname->setText(name);
    ui->lineEdit_c2uri->setFocus();
}

HostFile::~HostFile() { delete ui; }
void HostFile::on_buttonBox_accepted() {
    const QString uri = ui->lineEdit_c2uri->text().trimmed();
    const QString mime = ui->lineEdit_mimetype->text().trimmed();
    if (uri.isEmpty() || mime.isEmpty()) {
        MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("All fields are mandatory"), QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    const QString path = property("_file_path").toString();
    if (path.isEmpty()) {
        MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("No file selected"), QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly)) {
        MessageInfoWindow *w = new MessageInfoWindow(QString::fromUtf8("Unable to read file"), QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    const QByteArray data = file.readAll().toBase64();
    file.close();
    QJsonObject result;
    result.insert(QString::fromUtf8("listener_name"), property("_listener_name").toString());
    result.insert(QString::fromUtf8("uri"), uri);
    result.insert(QString::fromUtf8("mime_type"), mime);
    result.insert(QString::fromUtf8("buffer"), QString::fromLatin1(data));
    // recovered partial: original merges into a QJsonObject* ctor member; store as property.
    setProperty("_hostfile_result", result);
}

void HostFile::setLastSavedDirectory(QString dir) {
    setProperty("_last_saved_directory", dir);
}

void HostFile::on_pushButton_browse_clicked() {
    const QString path = QFileDialog::getOpenFileName(
        this, QString::fromUtf8("Select file"), property("_last_saved_directory").toString(),
        QString(), nullptr, QFileDialog::DontUseNativeDialog);
    if (!path.isEmpty()) {
        setProperty("_file_path", path);
        ui->pushButton_browse->setText(path);
    }
}
