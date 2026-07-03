#include "canvas.h"
#include <QGridLayout>

Canvas::Canvas(const QRectF &sceneRect, const QColor &rulerBgColor, const QSize &rulerSize, QWidget *parent)
    : QWidget{parent}
{
    m_p_canvas_Scene = new QGraphicsScene(this);
    m_p_canvas_views = new Cview(this);
    m_p_canvas_views->setScene(m_p_canvas_Scene);
    m_p_canvasHruler = new Cruler(false, rulerBgColor, rulerSize, this);
    m_p_canvasVruler = new Cruler(true, rulerBgColor, rulerSize, this);

    if (!sceneRect.isEmpty())
    {
        m_p_canvas_Scene->setSceneRect(sceneRect);
    }

    QWidget * pCorner = new QWidget(this);
    pCorner->setFixedSize(rulerSize);
    pCorner->setStyleSheet(QString("background-color:%1;").arg(rulerBgColor.name()));

    //Grid Layout
    //--------------------------------------------------------------------------------------
    //				(0, 0) Corner				| 			(1, 0) Ruler_H
    //--------------------------------------------------------------------------------------
    //				(1, 0) Ruler_V				|			(1,	1) View
    //--------------------------------------------------------------------------------------

    QGridLayout *pGridLayout = new QGridLayout(this);
    pGridLayout->setContentsMargins(0, 0, 0, 0);
    pGridLayout->setSpacing(0);

    pGridLayout->addWidget(pCorner, 0, 0);
    pGridLayout->addWidget(m_p_canvasHruler, 1, 0);
    pGridLayout->addWidget(m_p_canvasVruler, 0, 1);
    pGridLayout->addWidget(m_p_canvas_views, 1, 1);

    pGridLayout->setRowStretch(1, 1);
    pGridLayout->setColumnStretch(1, 1);

    this->setLayout(pGridLayout);
}
