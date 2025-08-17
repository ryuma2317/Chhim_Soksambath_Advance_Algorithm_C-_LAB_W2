// 1. Write a program that creates an array of 5 elements with random values(random value between 0 and 100) and then sort it from:
// - ascending order (small to large)
// - descending order (large to small)

#include <iostream>
#include <algorithm>
#include <vector>
#include <cstdlib>
#include <ctime>

int main()
{
    std::srand(std::time(0));
    std::vector<int> arr(5);

    for (int &num : arr)
    {
        num = std::rand() % 101;
    }

    std::cout << "Original array: ";
    for (const int &num : arr)
    {
        std::cout << num << " ";
    }
    std::cout << "\n";

    std::sort(arr.begin(), arr.end());
    std::cout << "Sorted in ascending order: ";
    for (const int &num : arr)
    {
        std::cout << num << " ";
    }
    std::cout << "\n";

    std::sort(arr.rbegin(), arr.rend());
    std::cout << "Sorted in descending order: ";
    for (const int &num : arr)
    {
        std::cout << num << " ";
    }
    std::cout;

    return 0;
}