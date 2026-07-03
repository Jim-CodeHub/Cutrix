#include "cruler.h"

/**
 * @brief Cruler::Cruler
 * @param bOrientation	- false for Horizontal and true for Vertical
 * @param color - background color
 * @param size
 * @param parent
 */
Cruler::Cruler(bool bOrientation, const QColor &color, const QSize &size, QWidget *parent)
    : QWidget{parent}
{
    m_o_Color = color;

    this->setMinimumSize(size);
}

/**
 * @brief Cruler::paintEvent
 * @param event
 */
void Cruler::paintEvent(QPaintEvent *event)
{
    Q_UNUSED(event);

    QPainter painter(this);

    painter.fillRect(rect(), m_o_Color); /**< rect() return currunt widget zone. */

    this->drawScale(painter);
}

/**
 * @brief Cruler::drawScale
 * @param painter
 */
void Cruler::drawScale(QPainter &painter)
{

}