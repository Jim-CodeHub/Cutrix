#ifndef CRULER_H
#define CRULER_H

#include <QWidget>
#include <QPainter>
#include <QMouseEvent>
#include <QColor>
#include "../utils.h"

class Cruler : public QWidget
{
    Q_OBJECT
public:
    explicit Cruler(bool bOrientation, const QColor &color = QColor(240, 240, 240), const QSize &size = QSize(25, 25), QWidget *parent = nullptr);

    void setUnit(Utils::Unit unit) { m_e_Unit = unit;};
    void setScaleFactor(qreal rFactor) { m_r_ScaleFactor = rFactor; };

protected:
    void paintEvent(QPaintEvent *event) override;

private:
    void drawScale(QPainter &painter);

private:
    bool m_b_Orientation = false;

    Utils::Unit m_e_Unit = Utils::Millimeters;

    qreal m_r_ScaleFactor = 1.0;

    QColor m_o_Color;
};

#endif // CRULER_H
