#include <iostream>
#include <string>
#include <unordered_map>
#include <cctype>

void abashMonoalphabeticEncrypt(const std::string &input, std::string &output, const std::string &key) {
    output = "";
    std::unordered_map<char, char> encryptMap;

    for (int i = 0; i < 26; ++i) {
        encryptMap['A' + i] = toupper(key[i]);
        encryptMap['a' + i] = tolower(key[i]);
    }

    for (char c : input) {
        if (isalpha(c)) {
            output += encryptMap[c];
        } else {
            output += c;  // Leave non-alphabet characters unchanged
        }
    }
}


