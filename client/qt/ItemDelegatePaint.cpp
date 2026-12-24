// ItemDelegatePaint - reconstructed from commander binary symbols and decompilation.
#include "ItemDelegatePaint.h"
#include <QBrush>
#include <QColor>
#include <QPalette>
#include <QStyle>

ItemDelegatePaint::ItemDelegatePaint(QWidget *parent) : QItemDelegate(parent) {
    setProperty("_badger_dead_color", false);
}

void ItemDelegatePaint::setBadgerDeadColor(bool dead) {
    setProperty("_badger_dead_color", dead);
}

void ItemDelegatePaint::paint(QPainter *painter, QStyleOptionViewItem const& option, QModelIndex const& index) const {
    QItemDelegate::paint(painter, option, index);
    const bool dead = property("_badger_dead_color").toBool();
    // recovered partial: original stored the dead/color flag in a byte at this+16;
    // generated header exposes no member, so it is kept in a dynamic property.
    const QColor color = dead ? QColor(0x0d, 0x50, 0x50) : QColor(0x26, 0x30, 0x40);
    painter->fillRect(option.rect, QBrush(color, Qt::SolidPattern));
    if (option.state & QStyle::State_Selected)
        painter->fillRect(option.rect, option.palette.brush(QPalette::Current, QPalette::Highlight));
    QItemDelegate::paint(painter, option, index);
}
