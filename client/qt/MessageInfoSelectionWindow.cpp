// MessageInfoSelectionWindow - reconstructed from commander binary symbols and decompilation.
#include "MessageInfoSelectionWindow.h"
#include "ui/ui_MessageInfoSelectionWindow.h"
#include <QLabel>
#include <QPixmap>
#include <QIcon>
#include <QPushButton>
#include <QLineEdit>

MessageInfoSelectionWindow::MessageInfoSelectionWindow(QString message, QString detail,
                                                       QString title, QWidget *parent)
    : QDialog(parent), ui(new Ui::MessageInfoSelectionWindow) {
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
    ui->lineEdit->setText(detail);
    ui->lineEdit->setFocusPolicy(Qt::StrongFocus);
    ui->lineEdit->setFocus(Qt::OtherFocusReason);
}

MessageInfoSelectionWindow::~MessageInfoSelectionWindow() { delete ui; }
