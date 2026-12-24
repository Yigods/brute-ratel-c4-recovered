// Commander.cpp - main window shell.
#include "Commander.h"
#include <QMenuBar>
#include <QStatusBar>
#include <QTabWidget>

Commander::Commander(QWidget *parent) : QMainWindow(parent)
{
    setWindowTitle("Brute Ratel C4 Commander");
    // The original top window is BruteCommander (which hosts a
    // ControlCentrev2 session page).  The skeleton keeps BruteCommander as the
    // main window and adds a session page for the operator flow.
    auto *bc = new BruteCommander(this);
    setCentralWidget(bc);
    statusBar()->showMessage("Ready");
}

Commander::~Commander() {}
