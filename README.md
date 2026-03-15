# 🔐 Caesar Cipher Encoder & Decoder (C++)

## 📌 Project Overview
A classic cryptography project built entirely in **C++**. The primary goal of this project was to manipulate memory and characters directly without relying on standard high-level libraries. 

**Constraint:** The `std::string` class was strictly avoided. All string manipulation, encryption, and decryption were achieved using raw `char *` pointers, dynamic memory allocation, and direct ASCII math.

## ✨ Key Features
* **No Strings Attached:** Built using purely `char *` arrays and pointer arithmetic.
* **Dynamic Shifting:** Users can input any integer shift value (handles negative numbers and numbers > 26 gracefully).
* **Wrap-around Logic:** Mathematically wraps around the alphabet (e.g., shifting 'Z' by 1 becomes 'A').
* **Case Sensitivity:** Handles both uppercase and lowercase letters independently.
* **Data Preservation:** Safely ignores spaces, numbers, and special characters, leaving them unaltered in the final output.

## 🛠️ Technologies Used
* **Language:** C++
* **Concepts:** Object-Oriented Programming (OOP) logic, Pointer Arithmetic, Dynamic Memory Allocation (`new`/`delete`), ASCII Manipulation.

## 🚀 How to Run
1. Clone this repository or download the `main.cpp` file.
2. Compile the C++ file using a standard compiler (like GCC):
   ```bash
   g++ main.cpp -o cipher
