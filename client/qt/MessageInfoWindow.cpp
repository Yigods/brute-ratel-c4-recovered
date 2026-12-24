// MessageInfoWindow - reconstructed from commander binary symbols and decompilation.
#include "MessageInfoWindow.h"
#include "ui/ui_MessageInfoWindow.h"
#include <QLabel>
#include <QPixmap>
#include <QIcon>
#include <QPushButton>

MessageInfoWindow::MessageInfoWindow(QString message, QString title, QWidget *parent)
    : QDialog(parent), ui(new Ui::MessageInfoWindow) {
    ui->setupUi(this);
    ui->label_info->setText(message);
    setWindowTitle(title);
    const QString iconPath = (title != QString::fromUtf8("Info"))
        ? QString::fromUtf8(":/icons/error_excl.png")
        : QString::fromUtf8(":/icons/info_excl.png");
    QPixmap pixmap(iconPath);
    ui->pushButton_image->setIcon(QIcon(pixmap));
    ui->pushButton_image->setIconSize(QSize(50, 50));
    ui->label_info->setTextInteractionFlags(Qt::TextSelectableByMouse);
}

MessageInfoWindow::~MessageInfoWindow() { delete ui; }
