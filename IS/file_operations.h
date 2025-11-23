#pragma once
#include <fstream>
#include <string>

void readInputFromFile(const std::string& path, std::string& input) {
    std::ifstream file(path);
    input = "";
    if (file.is_open()) {
        std::getline(file, input, '\0');
        file.close();
    }
}

void writeOutputToFile(const std::string& path, const std::string& output) {
    std::ofstream file(path);
    if (file.is_open()) {
        file << output;
        file.close();
    }
}


