#include "cview.h"
#include <QDebug>
#include <QScrollBar>

Cview::Cview(QWidget *parent)
    : QGraphicsView{parent}
{
    setFocusPolicy(Qt::StrongFocus);
}

/**
 * @brief Cview::wheelEvent
 * @param event
 */
void Cview::wheelEvent(QWheelEvent *event)
{
    if (event->modifiers() & Qt::ControlModifier)
    {
        setTransformationAnchor(QGraphicsView::AnchorUnderMouse); /**< Set zoom center. */

        QPoint angleDelta = event->angleDelta();

        qreal factor = 1.0;

        if (!angleDelta.isNull())
        {
#define CANVAS_ZOOM_FACTOR 1.15

            factor = (angleDelta.y() > 0)?CANVAS_ZOOM_FACTOR:1.0/CANVAS_ZOOM_FACTOR;
        }

        scale(factor, factor);
        event->accept();
    }
}

/**
 * @brief Cview::mousePressEvent
 * @param event
 */
void Cview::mousePressEvent(QMouseEvent *event)
{
    if (m_Sts_Key_isSpacePressed && !m_Sts_Mos_isPressed && (event->button() == Qt::LeftButton))
    {
        m_Sts_Mos_isPressed = true;

        setCursor(Qt::ClosedHandCursor);

        m_Dat_MousePos = event->pos();

        event->accept(); return;
    }

    QGraphicsView::mousePressEvent(event);
}

/**
 * @brief Cview::mouseMoveEvent
 * @param event
 */
void Cview::mouseMoveEvent(QMouseEvent *event)
{
    if (m_Sts_Mos_isPressed)
    {
        QPoint delta = event->pos() - m_Dat_MousePos;

        horizontalScrollBar()->setValue(horizontalScrollBar()->value() - delta.x());
        verticalScrollBar()->setValue(verticalScrollBar()->value() - delta.y());

        m_Dat_MousePos = event->pos();

        event->accept(); return;
    }

    QGraphicsView::mouseMoveEvent(event);
}

void Cview::mouseReleaseEvent(QMouseEvent *event)
{
    if (m_Sts_Mos_isPressed && (event->button() == Qt::LeftButton))
    {
        m_Sts_Mos_isPressed = false;

        setCursor(Qt::OpenHandCursor);

        event->accept(); return;
    }

    QGraphicsView::mouseReleaseEvent(event);
}

/**
 * @brief Cview::keyPressEvent
 * @param event
 */
void Cview::keyPressEvent(QKeyEvent *event)
{
    if ((event->key() == Qt::Key_Space) && (!event->isAutoRepeat()))
    {
        m_Sts_Key_isSpacePressed = true;

        setCursor(Qt::OpenHandCursor);

        setDragMode(QGraphicsView::NoDrag);

        event->accept(); return;
    }

    QGraphicsView::keyPressEvent(event);
}

/**
 * @brief Cview::keyReleaseEvent
 * @param event
 */
void Cview::keyReleaseEvent(QKeyEvent *event)
{
    if ((event->key() == Qt::Key_Space) && (!event->isAutoRepeat()))
    {
        m_Sts_Key_isSpacePressed = false;
        m_Sts_Mos_isPressed = false;

        setCursor(Qt::ArrowCursor);

        setDragMode(QGraphicsView::RubberBandDrag);

        event->accept(); return;
    }

    QGraphicsView::keyReleaseEvent(event);
}



