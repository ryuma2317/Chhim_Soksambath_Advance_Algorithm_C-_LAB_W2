// 5) Countdown and sum (recursive)
//    Write a recursive function that takes an integer n, prints the numbers from n down to 1,
//    and returns the sum of those numbers.
//    If n <= 0, print nothing and return 0.
//    Example:
//      n = 5
//      output line of numbers: 5 4 3 2 1
//      returned sum: 15

#include <iostream>

int countdown_and_sum(int n)
{
    if (n <= 0)
        return 0;
    std::cout << n << " ";
    return n + countdown_and_sum(n - 1);
}

int main()
{
    int n;
    std::cout << "Enter n: ";
    std::cin >> n;
    int sum = countdown_and_sum(n);
    if (n > 0)
        std::cout << std::endl;
    std::cout << "Sum: " << sum << std::endl;
    return 0;
}
