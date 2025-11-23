#include <iostream>
#include <string>
#include <unordered_map>
#include <cctype>

void abashMonoalphabeticDecrypt(const std::string &input, std::string &output, const std::string &key) {
    output = "";
    std::unordered_map<char, char> decryptMap;

    for (int i = 0; i < 26; ++i) {
        decryptMap[toupper(key[i])] = 'A' + i;
        decryptMap[tolower(key[i])] = 'a' + i;
    }

    for (char c : input) {
        if (isalpha(c)) {
            output += decryptMap[c];
        } else {
            output += c;
        }
    }
}
