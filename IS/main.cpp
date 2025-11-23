#include <iostream>
#include <string>
#include "file_operations.h"
#include "Affine_Cipher/encryption.cpp"
#include "Affine_Cipher/decryption.cpp"
#include "Abash_Monoalphabetic/decryption.cpp"
#include "Abash_Monoalphabetic/encryption.cpp"


void displayMenu() {
    std::cout << "Choose the cipher:\n";
    std::cout << "1. Affine Encryption\n";
    std::cout << "2. Atbash / Monoalphabetic Encryption\n";
    std::cout << "3. Affine Decryption\n";
    std::cout << "4. Atbash / Monoalphabetic Decryption\n";
    std::cout << "Enter your choice (1-4): ";
}

int main() {
    int choice;
    std::string inputText, outputText;

    displayMenu();
    std::cin >> choice;

    if (choice == 1) {
        int a, b;
        std::cout << "Enter key 'a' (must be coprime with 26): ";
        std::cin >> a;
        std::cout << "Enter key 'b': ";
        std::cin >> b;

        readInputFromFile("Affine_Cipher/input.txt", inputText);
        affineEncrypt(inputText, outputText, a, b);
        writeOutputToFile("Affine_Cipher/output.txt", outputText);

    } else if (choice == 2) {
        std::string key;
        std::cout << "Enter 26-letter key: ";
        std::cin >> key;

        readInputFromFile("Abash_Monoalphabetic/input.txt", inputText);
        abashMonoalphabeticEncrypt(inputText, outputText, key);
        writeOutputToFile("Abash_Monoalphabetic/output.txt", outputText);

    } else if (choice == 3) {
        int a, b;
        std::cout << "Enter key 'a': ";
        std::cin >> a;
        std::cout << "Enter key 'b': ";
        std::cin >> b;

        readInputFromFile("Affine_Cipher/output.txt", inputText);
        affineDecrypt(inputText, outputText, a, b);
        writeOutputToFile("Affine_Cipher/input.txt", outputText);

    } else if (choice == 4) {
        std::string key;
        std::cout << "Enter 26-letter key: ";
        std::cin >> key;

        readInputFromFile("Abash_Monoalphabetic/output.txt", inputText);
        abashMonoalphabeticDecrypt(inputText, outputText, key);
        writeOutputToFile("Abash_Monoalphabetic/input.txt", outputText);
        
    } else {
        std::cout << "Invalid choice!\n";
    }

    return 0;
}






