#ifndef UTILS_H
#define UTILS_H

#include <QPainter>
#include <QList>
#include <QVariant>

class Utils
{
public:
    enum Unit { Millimeters, Inches };

    Unit unit() const { return m_e_Unit; }

    Utils();

    void barcode_generate(QPainter *painter, QString codeText, qreal height=15.0, qreal width=0.2, qreal space=6.5 );

    bool excel_gen(const QString &pathname, const QList<QVariant> &row_data);

private:
    Unit m_e_Unit = Unit::Millimeters;
};

#endif // UTILS_H
