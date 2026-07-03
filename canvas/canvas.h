#ifndef CANVAS_H
#define CANVAS_H

#include <QWidget>
#include <QGraphicsScene>
#include "cview.h"
#include "cruler.h"
#include "paper.h"

class Canvas : public QWidget
{
    Q_OBJECT
public:
    explicit Canvas(const QRectF &sceneRect = QRectF(), const QColor &rulerBgColor= QColor(240, 240, 240), const QSize &rulerSize = QSize(25, 25), QWidget *parent = nullptr);

    QGraphicsScene *scene(void) { return m_p_canvas_Scene; };

private:
    Cview			*m_p_canvas_views;
    Cruler			*m_p_canvasHruler;
    Cruler			*m_p_canvasVruler;
    QGraphicsScene	*m_p_canvas_Scene;
};

#endif // CANVAS_H
