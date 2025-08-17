// 1. Write a program that creates an array of 5 integers with predefined values and prints each element.
#include <iostream>

int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    for (int i = 0; i < 5; ++i)
    {
        std::cout << arr[i] << " ";
    }
    return 0;
}