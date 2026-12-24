// RatelWorkerFListThread - reconstructed from commander binary symbols and decompilation.
#include "RatelWorkerFListThread.h"

RatelWorkerFListThread::RatelWorkerFListThread(QWidget *parent) : QThread(parent) {}

void RatelWorkerFListThread::run() {
    emit worker_request();
}
