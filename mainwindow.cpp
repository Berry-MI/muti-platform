#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QPushButton>
#include <QLayout>
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    if (!ui->centralwidget->layout()) {
        auto lay = new QVBoxLayout(ui->centralwidget); // 创建新的布局并设置给 centralWidget
        ui->centralwidget->setLayout(lay);
        QPushButton* btn = new QPushButton("test");
        lay->addWidget(btn);
    }

}

MainWindow::~MainWindow()
{
    delete ui;
}
