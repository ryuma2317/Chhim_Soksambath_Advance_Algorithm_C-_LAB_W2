// 5. Write a program that creates an array of 6 integers and prints whether it contains any duplicate values.
#include <iostream>

int main()
{
    int arr[6] = {4, 3, 2, 5, 3, 1};
    bool hasDuplicate = false;
    int num = 0;
    for (int i = 0; i < 6; ++i)
    {
        for (int j = i + 1; j < 6; ++j)
        {
            if (arr[i] == arr[j])
            {
                hasDuplicate = true;
                num = arr[i];
                break;
            }
        }
        if (hasDuplicate)
            break;
    }
    if (hasDuplicate)
    {
        std::cout << "Array contains duplicate values. ";
        std::cout << "The duplicated number is " << num << ".";
    }
    else
    {
        std::cout << "Array does not contain duplicate values.";
    }
    return 0;
}
