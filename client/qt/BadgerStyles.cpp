// BadgerStyles.cpp - see BadgerStyles.h.
#include "BadgerStyles.h"

BadgerStyles::BadgerStyles() {}

void BadgerStyles::setGlobalStyleSheet(QString fontSize, QString fontFamily)
{
    m_qss = QString(
        "QWidget { font-family: '%1'; font-size: %2pt; }"
        "QPlainTextEdit, QTextEdit { background-color: #0a222b; color: white; }")
        .arg(fontFamily, fontSize);
}
