// MalleablePost - reconstructed from the recovered commander symbols and
// decompilation.  The original constructor receives two QString* output
// pointers (prepend/append); the generated header only keeps QWidget*, so the
// values are carried through dynamic properties and the UI fields remain the
// primary path used by the reconstructed callers.
#include "MalleablePost.h"
#include "ui/ui_MalleablePost.h"

MalleablePost::MalleablePost(QWidget *parent) : QDialog(parent), ui(new Ui::MalleablePost) {
    ui->setupUi(this);
    QString prepend = property("_prepend").toString();
    QString appendText = property("_append").toString();
    if (prepend.isEmpty())
        prepend = property("_malleable_req_prepend").toString();
    if (appendText.isEmpty())
        appendText = property("_malleable_req_append").toString();
    if (!prepend.isEmpty())
        ui->plainTextEdit_prepend->setPlainText(prepend);
    if (!appendText.isEmpty())
        ui->plainTextEdit_append->setPlainText(appendText);
    if (ui->buttonBox)
        connect(ui->buttonBox, SIGNAL(accepted()), this, SLOT(on_buttonBox_accepted()));
}

MalleablePost::~MalleablePost() { delete ui; }

void MalleablePost::on_buttonBox_accepted() {
    const QString prepend = ui->plainTextEdit_prepend->toPlainText();
    const QString append = ui->plainTextEdit_append->toPlainText();
    setProperty("_prepend", prepend);
    setProperty("_append", append);
}
