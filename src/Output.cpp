#include "Fishen.h"

int WinMain(int argc, char *argv[]) {
    QApplication app (argc, argv);
    const QString path = "../default/Konata.gif"; // constant path

    // Display window and render
    DisplayWindow window(path);
    window.show();

    return app.exec();
}