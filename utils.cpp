#include "utils.h"
#include <qzint.h>
#include <QDebug>

#include "xlsxdocument.h"

QXLSX_USE_NAMESPACE

Utils::Utils() {}

/**
 * @brief Utils::barcode_generate (code39 only)
 * @param codeText
 * @param height
 * @param width
 * @param space
 * @return
 */
void Utils::barcode_generate(QPainter *painter, QString codeText, qreal height, qreal width, qreal space)
{
    Zint::QZint barcode;
    barcode.setSymbol(BARCODE_CODE39);
    barcode.setText(codeText);
    barcode.setScale(1.0f);
    barcode.setShowText(false);

    // QLabel label;
    // label.setFixedSize(100, 50);
    // label.setStyleSheet("background-color: yellow;");

    // QLabel label2;
    // label2.setFixedHeight(label.height() + 100);
    // label2.setFixedWidth(label.width() + 100);
    // label2.setStyleSheet("background-color: yellow;");
    // QPixmap pixmap(label2.size());
    // pixmap.fill(Qt::gray);
    // QPainter painter(&pixmap);
    // QRectF rect(20, 20, label.width(), label.height());
    QRectF rect(20, 20, width, height);
    barcode.render(*painter, rect, Zint::QZint::KeepAspectRatio);
    painter->end();
}

/**
 * @brief Utils::excel_gen
 * @param pathname
 * @param row_data
 * @return true for success, and false for failure
 */
bool Utils::excel_gen(const QString &pathname, const QList<QVariant> &row_data)
{
    Format _format;
    _format.setHorizontalAlignment(Format::AlignHCenter);
    _format.setVerticalAlignment(Format::AlignVCenter);

    Document xlsx(pathname);

    int lastRow = xlsx.dimension().lastRow();

    int newRow = (lastRow < 1) ? 1 : lastRow + 1;

    for (int i = 0; i < row_data.size(); i++) {
        xlsx.write(newRow, i + 1, row_data[i], _format);
    }

    xlsx.autosizeColumnWidth();

    return xlsx.save();
}
