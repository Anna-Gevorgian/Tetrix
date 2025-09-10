#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QWidget>
#include <QMenu>
#include <QAction>
#include "tetrixwindow.h"
#include "tetrixboard.h"
#include "tetrixpiece.h"

class mainwindow : public QMainWindow
{
    Q_OBJECT
public:
    explicit mainwindow(QWidget *parent = nullptr);
    QWidget *widget;

    QMenu *speedMenu;
    QAction *slowAction;
    QAction *normalAction;
    QAction *fastAction;

signals:

};

#endif // MAINWINDOW_H
