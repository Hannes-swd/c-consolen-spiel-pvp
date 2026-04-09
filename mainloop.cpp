#include <stdio.h>
#include <iostream>
#include <chrono>
#include <thread>
#include <conio.h>

#include "Map.h"


#ifdef _WIN32
#include <windows.h>
void gotoxy(int x, int y) {
    COORD coord = { x, y };
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}
#else
void gotoxy(int x, int y) {
    std::cout << "\033[" << y << ";" << x << "H";
}
#endif

void mainloop() {
    gotoxy(0, 0);

    while (true) {
        gotoxy(0, 0);
        RenderMap();

        std::this_thread::sleep_for(std::chrono::milliseconds(16));
    }
}