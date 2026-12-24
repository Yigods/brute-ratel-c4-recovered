// api.h - reconstructed commander <-> server protocol helpers.
//
// Wire protocol (from the server's br_root and the commander's strings):
//   HTTPS login:  POST /            {"creds":{"user":"..","pass":".."}}
//   websocket:    wss://host:port/br_ws_api
//   requests:     {"access":true,"task":N,"token":"..",...}
//   responses:    {"access":true,"status":true,"task":N,...}
//   task numbers: 0 init, 6 create listener, 8 list listeners, 30 payload
//                 config, 36 payload generate, 41 stager, 57 console ...
#pragma once
#include <QString>
#include <QJsonObject>
#include <QJsonDocument>
#include <QWebSocket>
#include <QObject>
#include <QTimer>

class CommanderApi : public QObject {
    Q_OBJECT
public:
    explicit CommanderApi(QObject *parent = nullptr);
    void connectServer(const QString &url);
    void sendTask(int task, const QJsonObject &payload = QJsonObject());
    QString token() const { return m_token; }
signals:
    void messageReceived(const QJsonObject &msg);
    void connected();
    void disconnected();
private slots:
    void onConnected();
    void onDisconnected();
    void onTextMessageReceived(const QString &text);
    void ping();
private:
    QWebSocket m_ws;
    QString m_token;
    QTimer m_beat;
};
