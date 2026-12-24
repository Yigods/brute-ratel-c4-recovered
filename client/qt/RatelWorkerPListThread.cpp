// RatelWorkerPListThread - reconstructed from commander binary symbols and decompilation.
#include "RatelWorkerPListThread.h"

RatelWorkerPListThread::RatelWorkerPListThread(QWidget *parent) : QThread(parent) {}

void RatelWorkerPListThread::run() {
    emit worker_request();
}
