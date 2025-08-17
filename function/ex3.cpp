//    Write a function that takes an integer and returns the number of its digits.
//    Ignore the sign; 0 has 1 digit.
//    Examples:
//      n = 12345 -> 5
//      n = -908  -> 3
//      n = 0     -> 1

#include <iostream>
#include <cstdlib>

int count_digits(int n)
{
    n = std::abs(n);
    if (n == 0)
        return 1;
    int count = 0;
    while (n > 0)
    {
        n /= 10;
        ++count;
    }
    return count;
}

int main()
{
    int n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Number of digits: " << count_digits(n) << std::endl;
    return 0;
}
