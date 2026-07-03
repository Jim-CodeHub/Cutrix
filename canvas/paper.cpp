#include "paper.h"

Paper::Paper(qreal width, qreal height, QGraphicsItem *parent) : QGraphicsRectItem(-3, -3, width+6, height+6, parent)
{
    setFlag(QGraphicsItem::ItemIsSelectable, false);
    setFlag(QGraphicsItem::ItemIsMovable, false);
    setZValue(-1000); //Set bottom
}

void Paper::paint(QPainter *painter, const QStyleOptionGraphicsItem *option, QWidget *widget)
{

}
