// 2, Write a program that creates two arrays of n and m integers each, merges them into a single array of n+m integers. And:
// a. prints the result.
// b. removes any duplicate values so that each value appears only once.

#include <iostream>
#include <vector>
#include <set>

int main()
{
    int n, m;
    std::cout << "Enter size of first array (n): ";
    std::cin >> n;
    std::cout << "Enter size of second array (m): ";
    std::cin >> m;

    std::vector<int> arr1(n), arr2(m);
    std::cout << "Enter elements of first array: ";
    for (int i = 0; i < n; ++i)
    {
        std::cin >> arr1[i];
    }

    std::cout << "Enter elements of second array: ";
    for (int i = 0; i < m; ++i)
    {
        std::cin >> arr2[i];
    }

    std::vector<int> merged(arr1);
    merged.insert(merged.end(), arr2.begin(), arr2.end());

    std::cout << "Merged array: ";
    for (const int &elem : merged)
    {
        std::cout << elem << " ";
    }
    std::cout << std::endl;

    std::set<int> unique_elements(merged.begin(), merged.end());


    std::cout << "Array after removing duplicates: ";
    for (const int &elem : unique_elements)
    {
        std::cout << elem << " ";
    }

    return 0;
}