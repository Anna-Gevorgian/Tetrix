# Tetrix (Qt / C++)

A Tetris-style desktop game built with C++ and Qt Widgets, based on the [Qt Tetrix example](https://doc.qt.io/qt-6/qtwidgets-widgets-tetrix-example.html).

I used this project to learn Qt application structure and event-driven programming in C++.

## What it covers
- **Game logic**: piece movement and rotation, collision detection, line clearing, scoring and levels
- **Qt concepts**: custom widget painting (`QFrame`, `QPainter`), game loop with `QBasicTimer`, keyboard events, signals and slots, `QGridLayout`, `QLCDNumber` displays
- **OOP design**: separate classes for the board, pieces and window

## Build
Open `CMakeLists.txt` (or `tetrix.pro`) in Qt Creator and run, or:
```bash
cmake -B build && cmake --build build
```

## Credits
Original example code © The Qt Company, BSD-3-Clause license (see file headers).
