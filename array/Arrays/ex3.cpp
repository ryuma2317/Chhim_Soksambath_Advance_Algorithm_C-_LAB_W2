// 3. Write a program that creates an array of 5 floats and prints the average of the elements.
#include <iostream>

int main()
{
    float arr[5] = {1.2, 2.3, 3.4, 4.5, 5.6};
    float sum = 0;
    for (int i = 0; i < 5; ++i)
    {
        sum += arr[i];
    }
    float average = sum / 5;
    std::cout << "Average: " << average;
    return 0;
}