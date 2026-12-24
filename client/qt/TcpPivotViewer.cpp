// TcpPivotViewer - reconstructed from the recovered commander symbols and
// decompilation.  Original constructor takes QJsonObject (listener -> pivot
// names); the generated header only has QWidget*, so the map is read from the
// dynamic property `_pivots` (QVariant/QJsonObject).
#include "TcpPivotViewer.h"
#include <QCoreApplication>
#include <QGridLayout>
#include <QTreeWidget>
#include <QJsonArray>
#include <QJsonObject>
#include <QVariant>

TcpPivotViewer::TcpPivotViewer(QWidget *parent) : QDialog(parent) {
    if (objectName().isEmpty())
        setObjectName(QString::fromUtf8("TcpPivotViewer"));
    resize(400, 300);
    QIcon icon;
    icon.addFile(QString::fromUtf8(":/logos/br_trans.png"), QSize(), QIcon::Normal, QIcon::On);
    setWindowIcon(icon);
    setWindowTitle(QCoreApplication::translate("TcpPivotViewer", "TCP Listeners"));
    QGridLayout *gridLayout = new QGridLayout(this);
    gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
    QTreeWidget *treeWidget = new QTreeWidget(this);
    treeWidget->setObjectName(QString::fromUtf8("treeWidget"));
    treeWidget->setFrameShape(QFrame::NoFrame);
    gridLayout->addWidget(treeWidget, 0, 0, 1, 1);
    treeWidget->headerItem()->setText(0, QCoreApplication::translate("TcpPivotViewer", "TCP Pivots (Active TCP Listeners on badgers)"));
    treeWidget->setColumnCount(1);
    QJsonObject pivots = property("_pivots").toJsonObject();
    for (const QString &host : pivots.keys()) {
        QTreeWidgetItem *top = new QTreeWidgetItem(treeWidget);
        top->setData(0, Qt::UserRole, host);
        const QJsonArray arr = pivots.value(host).toArray();
        for (int i = 0; i < arr.size(); ++i) {
            QTreeWidgetItem *child = new QTreeWidgetItem();
            child->setData(0, Qt::UserRole, arr.at(i).toString());
            top->addChild(child);
        }
    }
}
