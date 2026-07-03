#ifndef CVIEW_H
#define CVIEW_H

#include <QWidget>
#include <QGraphicsView>
#include <QWheelEvent>

class Cview : public QGraphicsView
{
    Q_OBJECT
public:
    explicit Cview(QWidget *parent = nullptr);

protected:
    void wheelEvent(QWheelEvent *event) override;
    void mousePressEvent(QMouseEvent *event) override;
    void mouseMoveEvent(QMouseEvent *event) override;
    void mouseReleaseEvent(QMouseEvent *event) override;
    void keyPressEvent(QKeyEvent *event) override;
    void keyReleaseEvent(QKeyEvent *event) override;

private:
    bool m_Sts_Key_isSpacePressed = false;
    bool m_Sts_Mos_isPressed = false;
    QPoint m_Dat_MousePos;
};

#endif // CVIEW_H
