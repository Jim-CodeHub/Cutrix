#include "cards.h"

Cards::Cards(qreal width, qreal height, QGraphicsItem *parent) : QGraphicsRectItem(0, 0, width, height, parent)
{
    // setFlag(QGraphicsItem::ItemIsMovable, true);
    setFlag(QGraphicsItem::ItemIsSelectable, true);

}

void Cards::paint(QPainter *painter, const QStyleOptionGraphicsItem *option, QWidget *widget)
{

}