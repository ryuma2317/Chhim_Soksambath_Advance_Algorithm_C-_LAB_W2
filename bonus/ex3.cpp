// 4. Write a program that take user input (number or string) and check if that input is palindrome or not.
// Note: Palindrome is a thing that reads the same forwards and backwards. 
// Ex: 121, "madam"

#include <iostream>
#include <string>
#include <cctype>

int main() {
    std::string input;
    std::cout << "Enter a string or number: ";
    std::getline(std::cin, input);

    std::string clean;
    for (char c : input) {
        if (!isspace(c)) clean += std::tolower(c);
    }

    std::string reversed(clean.rbegin(), clean.rend());

    if (clean == reversed) {
        std::cout << "The input is a palindrome." << std::endl;
    } else {
        std::cout << "The input is not a palindrome." << std::endl;
    }

    return 0;
}
