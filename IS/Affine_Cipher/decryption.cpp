#include <iostream>
#include <fstream>
#include <string>
#include <cctype>

// Function to find modular multiplicative inverse of 'a'
int modInverse(int a, int m) {
    a = a % m;
    for (int x = 1; x < m; x++) {
        if ((a * x) % m == 1)
            return x;
    }
    return -1;  // If there is no modular inverse
}

// Affine Cipher Decryption Function
void affineDecrypt(const std::string &input, std::string &output, int a, int b) {
    output = "";
    int a_inv = modInverse(a, 26);  // Get modular inverse of 'a' modulo 26
    if (a_inv == -1) {
        std::cout << "Error: 'a' and 26 are not coprime, decryption not possible.\n";
        return;
    }

    for (char c : input) {
        if (isalpha(c)) {
            char offset = isupper(c) ? 'A' : 'a';
            int decryptedChar = (a_inv * (c - offset - b + 26)) % 26 + offset;
            output += decryptedChar;
        } else {
            output += c;  // Non-alphabet characters remain unchanged
        }
    }
}



