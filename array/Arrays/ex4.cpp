// 4. Write a program that creates an array of 8 integers and prints the largest and smallest elements.
#include <iostream>

int main()
{
    int arr[8] = {12, 45, 7, 23, 89, 3, 56, 34};
    int largest = arr[0];
    int smallest = arr[0];
    for (int i = 1; i < 8; ++i)
    {
        if (arr[i] > largest)
            largest = arr[i];
        if (arr[i] < smallest)
            smallest = arr[i];
    }
    std::cout << "Largest: " << largest << "\n";
    std::cout << "Smallest: " << smallest;
    return 0;
}
