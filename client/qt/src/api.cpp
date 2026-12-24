#include "api.h"
#include "ControlCentrev2.h"

CommanderApi::CommanderApi(QObject *parent) : QObject(parent)
{
    connect(&m_ws, &QWebSocket::connected, this, &CommanderApi::onConnected);
    connect(&m_ws, &QWebSocket::disconnected, this, &CommanderApi::onDisconnected);
    connect(&m_ws, &QWebSocket::textMessageReceived, this, &CommanderApi::onTextMessageReceived);
    connect(&m_beat, &QTimer::timeout, this, &CommanderApi::ping);
}

void CommanderApi::connectServer(const QString &url)
{
    m_ws.open(QUrl(url));
}

void CommanderApi::onConnected()
{
    m_beat.start(8000);
    emit connected();
}

void CommanderApi::onDisconnected()
{
    m_beat.stop();
    emit disconnected();
}

void CommanderApi::onTextMessageReceived(const QString &text)
{
    QJsonDocument doc = QJsonDocument::fromJson(text.toUtf8());
    if (doc.isObject()) emit messageReceived(doc.object());
}

void CommanderApi::ping()
{
    QJsonObject o;
    o["access"] = true;
    o["task"] = 4;
    o["token"] = m_token;
    m_ws.sendTextMessage(QString::fromUtf8(QJsonDocument(o).toJson(QJsonDocument::Compact)));
}

void CommanderApi::sendTask(int task, const QJsonObject &payload)
{
    QJsonObject o = payload;
    o["access"] = true;
    o["task"] = task;
    if (!m_token.isEmpty()) o["token"] = m_token;
    m_ws.sendTextMessage(QString::fromUtf8(QJsonDocument(o).toJson(QJsonDocument::Compact)));
}
