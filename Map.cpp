#include <stdio.h>
#include <iostream>
#include <chrono>
#include <thread>
#include <conio.h>
#include "Map.h"
#include "ConsoleBuffer.h"


int Map[30][60];

void ErstelleMap() {
    for (int i = 0; i < 30; i++) {
        for (int j = 0; j < 60; j++) {
            Map[i][j] = 0;
        }
    }
}

void RenderMap() {
    static ConsoleBuffer buffer(10, 10);

    for (int i = 0; i < 30; i++) {
        for (int j = 0; j < 60; j++) {
            if (Map[i][j] == 0)
                buffer.setChar(i, j, "xx");
            if (Map[i][j] == 1)
                buffer.setChar(i, j, "##");
        }
    }
    buffer.render();
}