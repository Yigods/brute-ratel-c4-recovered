// RatelWorkerThread - reconstructed from commander binary symbols and decompilation.
#include "RatelWorkerThread.h"

RatelWorkerThread::RatelWorkerThread(QWidget *parent) : QThread(parent) {}

void RatelWorkerThread::run() {
    emit worker_request();
}
