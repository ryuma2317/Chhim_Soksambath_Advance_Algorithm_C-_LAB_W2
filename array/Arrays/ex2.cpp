// 2. Write a program that creates an array of 5 integers and fills it with values entered by the user.
#include <iostream>

int main()
{
    int arr[5];
    std::cout << "Enter 5 integers: ";
    for (int i = 0; i < 5; ++i)
    {
        std::cin >> arr[i];
    }
    std::cout << "You entered: ";
    for (int i = 0; i < 5; ++i)
    {
        std::cout << arr[i] << " ";
    }
    return 0;
}
