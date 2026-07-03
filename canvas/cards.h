#ifndef CARDS_H
#define CARDS_H

#include <QGraphicsRectItem>

class Cards : public QGraphicsRectItem
{
public:
    Cards(qreal width, qreal height, QGraphicsItem *parent = nullptr);

    void paint(QPainter *painter, const QStyleOptionGraphicsItem *option, QWidget *widget) override;
};

#endif // CARDS_H
