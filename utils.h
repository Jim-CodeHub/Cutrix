#ifndef UTILS_H
#define UTILS_H

class Utils
{
public:
    enum Unit { Millimeters, Inches };

    Unit unit() const { return m_e_Unit; }

    Utils();

private:
    Unit m_e_Unit = Unit::Millimeters;
};

#endif // UTILS_H
