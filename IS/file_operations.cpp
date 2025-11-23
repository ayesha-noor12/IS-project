#include "file_operations.h"
#include <fstream>

void readInputFromFile(const std::string &path, std::string &text) {
    std::ifstream file(path);
    text = "";
    if (file.is_open()) {
        std::string line;
        while (getline(file, line)) {
            text += line + "\n";
        }
        file.close();
    }
}

void writeOutputToFile(const std::string &path, const std::string &text) {
    std::ofstream file(path);
    if (file.is_open()) {
        file << text;
        file.close();
    }
}



