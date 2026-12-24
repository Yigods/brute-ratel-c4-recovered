// BadgerStyles - the global stylesheet helper (recovered from the constructor
// call sequence in main @0x448a0: it builds the QSS for the terminal/table
// colours from the ratel.conf font-size / font-family values).
#pragma once
#include <QString>

class BadgerStyles {
public:
    BadgerStyles();
    void setGlobalStyleSheet(QString fontSize, QString fontFamily);
    QString styleSheet() const { return m_qss; }
private:
    QString m_qss;
};
