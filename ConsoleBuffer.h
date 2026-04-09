#pragma once
#include <iostream>
#include <string>
#include <vector>

class ConsoleBuffer {
private:
    std::vector<std::string> buffer;
    int width;
    int height;

public:
    ConsoleBuffer(int h, int w) : height(h), width(w) {
        buffer.resize(height, std::string(width * 2, ' '));
    }

    void setChar(int row, int col, const std::string& ch) {
        if (row >= 0 && row < height && col >= 0 && col < width) {
            buffer[row][col * 2] = ch[0];
            if (ch.length() > 1)
                buffer[row][col * 2 + 1] = ch[1];
            else
                buffer[row][col * 2 + 1] = ' ';
        }
    }

    void render() {
        // Cursor an den Anfang bewegen, ohne zu löschen
        std::cout << "\033[H";  // Nur Cursor nach Hause, NICHT löschen

        for (const auto& line : buffer) {
            std::cout << line << std::endl;
        }
    }
};