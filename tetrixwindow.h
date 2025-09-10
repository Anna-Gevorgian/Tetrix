// Copyright (C) 2016 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial OR BSD-3-Clause

#ifndef TETRIXWINDOW_H
#define TETRIXWINDOW_H

#include <QWidget>

#include <QLCDNumber>
#include <QLabel>
#include <QPushButton>
#include <QMenuBar>
#include <QMenu>
#include <QAction>

#include "tetrixboard.h"

//! [0]
class TetrixWindow : public QWidget
{
    Q_OBJECT

public:
    TetrixWindow(QWidget *parent = nullptr);

private:
    QLabel *createLabel(const QString &text);

    TetrixBoard *board;
    QLabel *nextPieceLabel;
    QLCDNumber *scoreLcd;
    QLCDNumber *levelLcd;
    QLCDNumber *linesLcd;
    QPushButton *startButton;
    QPushButton *quitButton;
    QPushButton *pauseButton;

    QMenuBar *menuBar;
    QMenu *fileMenu;
    QAction *action1;
    QAction *action2;
    QAction *action3;

private slots:
    void slot1();
    void slot2();
    void slot3();
};
//! [0]

#endif
