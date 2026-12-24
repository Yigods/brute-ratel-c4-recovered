// SetBdgrCreds - reconstructed from commander binary symbols and decompilation.
#include "SetBdgrCreds.h"
#include "ui/ui_SetBdgrCreds.h"
#include "MessageInfoWindow.h"
#include <QDialogButtonBox>
#include <QJsonArray>
#include <QJsonObject>
#include <QLineEdit>
#include <QStringList>

SetBdgrCreds::SetBdgrCreds(QWidget *parent) : QDialog(parent), ui(new Ui::SetBdgrCreds) {
    ui->setupUi(this);
    connect(ui->buttonBox, &QDialogButtonBox::accepted, this,
            &SetBdgrCreds::on_buttonBox_accepted);
}

SetBdgrCreds::~SetBdgrCreds() { delete ui; }
void SetBdgrCreds::on_buttonBox_accepted() {
    const QString text = ui->lineEdit_bdgr_auth->text();
    if (text.isEmpty()) {
        auto *w = new MessageInfoWindow(QString::fromUtf8("Empty password not allowed"),
                                        QString::fromUtf8("Error"), this);
        w->show();
        return;
    }
    const QStringList passwords = text.split(QString::fromUtf8(","), Qt::KeepEmptyParts, Qt::CaseSensitive);
    const QJsonArray passArray = QJsonArray::fromStringList(passwords);
    QJsonObject result;
    // recovered partial: original ctor took (QJsonObject *jsObj, QString listener);
    // generated header exposes only QWidget*, so listener/out pointer come from properties.
    result.insert(QString::fromUtf8("listener"), property("_listener").toString());
    result.insert(QString::fromUtf8("pass"), passArray);

    void *target = property("_js_object").value<void *>();
    if (!target)
        target = property("_json_object_ptr").value<void *>();
    if (!target)
        target = property("_json_obj_ptr").value<void *>();
    if (!target)
        target = property("_jsObj").value<void *>();
    if (target)
        *static_cast<QJsonObject *>(target) = result;
    else
        setProperty("_result_object", result);
}
