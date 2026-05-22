#include "CafeAnalytics.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    CafeAnalytics window;
    window.show();
    return app.exec();
}
