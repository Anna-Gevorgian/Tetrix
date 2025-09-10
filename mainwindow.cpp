#include "mainwindow.h"
#include <QMenuBar>


mainwindow::mainwindow(QWidget *parent)
    : QMainWindow{parent}
{

    widget=new QWidget;

    speedMenu= new QMenu("Speed");
    slowAction=new QAction("Slow");
    normalAction=new QAction("Normal");
    fastAction=new QAction("Fast");

    menuBar()->

}
