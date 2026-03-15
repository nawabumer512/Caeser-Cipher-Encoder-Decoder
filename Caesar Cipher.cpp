// Author: M Umar Farooq 
// Program: Caesar Cipher Encoder/Decoder
// Description: Encrypts and decrypts text using a dynamic shift, 
//              handling both upper and lower case letters via char pointers.

#include <iostream>
using namespace std;

// Function Prototypes
void encrypt(char *text, int shift);
void decrypt(char *text, int shift);

int main() {
    cout << "===================================================" << endl;  
    cout << "Welcome to Caesar Cipher Encoder/Decoder Technique." << endl;
    cout << "===================================================" << endl;  

    int length = 0;
    int shift_size = 0;

    // Prompt for sentence length
    cout << "Enter the character length of the sentence: ";
    cin >> length;
    cin.ignore(); 
    
    char *sentence = new char[length + 1]; 

    // Get the actual sentence from user
    cout << "Enter the sentence: ";
    cin.getline(sentence, length + 1);

    // 🌟 THE FIX 🌟
    // If the user typed more characters than the length they provided, 
    // cin breaks. This resets cin so it can take the shift size.
    if (cin.fail()) {
        cin.clear(); // Clears the error state
        cin.ignore(10000, '\n'); // Clears the extra leftover characters
    }

    // Get shift size 
    cout << "Enter the shifting size: ";
    cin >> shift_size;
    shift_size = (shift_size % 26 + 26) % 26; 

    // Function Calls
    cout << "\n==============================" << endl;
    encrypt(sentence, shift_size); 
    decrypt(sentence, shift_size); 
    cout << "==============================" << endl;

    delete[] sentence;
    
    return 0;
}

// ==========================================
// Encryption Function
// ==========================================
void encrypt(char *text, int shift) {
    for(int i = 0; text[i] != '\0'; i++) {
        
        // Handle Uppercase Letters
        if(text[i] >= 'A' && text[i] <= 'Z') {
            if(text[i] + shift > 'Z') {
                text[i] = text[i] + shift - 26;
            } else {
                text[i] = text[i] + shift;
            }
        }
        // Handle Lowercase Letters
        else if(text[i] >= 'a' && text[i] <= 'z') {
            if(text[i] + shift > 'z') {
                text[i] = text[i] + shift - 26;
            } else {
                text[i] = text[i] + shift;
            }
        }
        // Note: Spaces and special characters are ignored and remain unchanged
    }
    cout << "Encrypted : " << text << endl;
}

// ==========================================
// Decryption Function
// ==========================================
void decrypt(char *text, int shift) {
    for(int i = 0; text[i] != '\0'; i++) {
        
        // Handle Uppercase Letters
        if(text[i] >= 'A' && text[i] <= 'Z') {
            if (text[i] - shift < 'A') {
                text[i] = text[i] - shift + 26;
            } else {
                text[i] = text[i] - shift;
            }
        }
        // Handle Lowercase Letters
        else if (text[i] >= 'a' && text[i] <= 'z') {
            if (text[i] - shift < 'a') {
                text[i] = text[i] - shift + 26;
            } else {
                text[i] = text[i] - shift;
            }
        }
        // Note: Spaces and special characters are ignored and remain unchanged
    }
    cout << "Decrypted : " << text << endl;
}