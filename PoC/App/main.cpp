#include "ConsoleMVC/AppController.h"

#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    cmvc::AppController app;
    app.Run();
    return 0;
}
