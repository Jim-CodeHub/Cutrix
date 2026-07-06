#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QLayout>
#include <QLabel>
#include <QGraphicsScene>
#include "canvas/canvas.h"
#include "qzint.h"
#include "utils.h"
#include <QDatetime>


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    Canvas *pCanvas = new Canvas( QRect(0, 0, 1000, 1000), QColor(Qt::green), QSize(25, 25), this);

    QGraphicsScene *s = pCanvas->scene();
    //QPixmap pixmap("C:\\Users\\Jim\\Desktop\\1.png"); // 资源文件或本地路径

    Zint::QZint barcode;
    barcode.setSymbol(BARCODE_CODE39);
    barcode.setText("HELLO-39");
    barcode.setScale(3.0f);
    barcode.setShowText(false);

    QLabel label;
    label.setFixedSize(100, 50);
    label.setStyleSheet("background-color: yellow;");

    QLabel label2;
    label2.setFixedHeight(label.height() + 100);
    label2.setFixedWidth(label.width() + 100);
    label2.setStyleSheet("background-color: yellow;");
    QPixmap pixmap(label2.size());
    pixmap.fill(Qt::gray);
    QPainter painter(&pixmap);
    QRectF rect(20, 20, label.width(), label.height());
    painter.fillRect(rect, Qt::lightGray);
    barcode.render(painter, rect, Zint::QZint::KeepAspectRatio);
    painter.end();

    s->addPixmap(pixmap);
    s->setBackgroundBrush(Qt::red);

    setCentralWidget(pCanvas);


    Utils utils;

    QList<QVariant> row;

    row << "hello" << 1 << 2.0f << QDateTime::currentDateTime();

    bool ret = utils.excel_gen("C:\\Users\\Jim\\Desktop\\Qt.xlsx", row);
    qDebug() << ret;

}

MainWindow::~MainWindow()
{
    delete ui;
}
