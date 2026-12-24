// UploadWorkerThread - reconstructed from commander binary symbols and decompilation.
#include "UploadWorkerThread.h"

UploadWorkerThread::UploadWorkerThread(QWidget *parent) : QThread(parent) {}

void UploadWorkerThread::run() {
    emit worker_request();
}
