#include <iostream>
#include <fstream>
#include <string>
#include <cctype>

// Affine Cipher Encryption Function
void affineEncrypt(const std::string &input, std::string &output, int a, int b) {
    output = "";  // Initialize the output string
    for (char c : input) {
        if (isalpha(c)) {
            char offset = isupper(c) ? 'A' : 'a';
            int encryptedChar = (a * (c - offset) + b) % 26 + offset;
            output += encryptedChar;
        } else {
            output += c;  // Non-alphabet characters remain unchanged
        }
    }
}
