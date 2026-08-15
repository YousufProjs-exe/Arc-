
#include "BrowserWindow.h"

#include <QWebEngineView>

BrowserWindow::BrowserWindow(QWidget *parent)
    : QMainWindow(parent)
{
    setWindowTitle("Arc by YSH");
    resize(1200, 800);

    browser = new QWebEngineView(this);

    browser->setUrl(QUrl("https://www.google.com"));

    setCentralWidget(browser);
}
