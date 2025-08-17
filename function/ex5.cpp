// 6) Reverse a string (recursive)
//    Write a recursive function that takes a std::string and returns a new string with the characters reversed.
//    Examples:
//      "hello"  -> "olleh"
//      "abc de" -> "ed cba"
//      ""       -> ""

#include <iostream>
#include <string>

std::string reverse_string(const std::string &str)
{
    if (str.empty())
    {
        return "";
    }
    return str.back() + reverse_string(str.substr(0, str.size() - 1));
}

int main()
{
    std::string input;
    std::cout << "Enter a string: ";
    std::getline(std::cin, input);
    std::string reversed = reverse_string(input);
    std::cout << "Reversed: " << reversed << std::endl;
    return 0;
}