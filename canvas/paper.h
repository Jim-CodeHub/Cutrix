#ifndef PAPER_H
#define PAPER_H

#include <QGraphicsRectItem>
#include <QPainter>

class Paper : public QGraphicsRectItem
{
public:
    explicit Paper(qreal width, qreal height, QGraphicsItem *parent = nullptr);

    void paint(QPainter *painter, const QStyleOptionGraphicsItem *option, QWidget *widget) override;
};

#endif // PAPER_H
