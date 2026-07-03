#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QLayout>
#include <QLabel>
#include <QGraphicsScene>
#include "canvas/canvas.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    Canvas *pCanvas = new Canvas( QRect(0, 0, 1000, 1000), QColor(Qt::green), QSize(25, 25), this);

    QGraphicsScene *s = pCanvas->scene();
    QPixmap pixmap("C:\\Users\\Jim\\Desktop\\1.png"); // 资源文件或本地路径
    s->addPixmap(pixmap);
    s->setBackgroundBrush(Qt::red);

    setCentralWidget(pCanvas);
}

MainWindow::~MainWindow()
{
    delete ui;
}
