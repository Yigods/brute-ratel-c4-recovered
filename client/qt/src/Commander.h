// Commander.h - the reconstructed top-level window entry point.
// The original runs `BruteCommander` (see client/include/BruteCommander.h);
// here the main window is a QMainWindow that instantiates the control centre.
#pragma once
#include <QMainWindow>
#include "BruteCommander.h"
#include "ControlCentrev2.h"

class Commander : public QMainWindow {
    Q_OBJECT
public:
    explicit Commander(QWidget *parent = nullptr);
    ~Commander() override;
private:
    BruteCommander *m_centre = nullptr;
};
