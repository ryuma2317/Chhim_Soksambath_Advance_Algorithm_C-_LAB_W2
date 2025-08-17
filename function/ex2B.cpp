//    b. Write a recursive version of the same function.
//    Examples:
//      base = 2, exp = 5 -> 32
//      base = 7, exp = 0 -> 1
//      base = 3, exp = 1 -> 3
#include <iostream>

double power_recursive(int base, int exponent) {
    if (exponent == 0)
        return 1.0; // base case
    if (exponent > 0)
        return base * power_recursive(base, exponent - 1); 
    else
        return 1.0 / power_recursive(base, -exponent); 
}

int main() {
    int base, exponent;

    std::cout << "Enter base: ";
    std::cin >> base;

    std::cout << "Enter exponent: ";
    std::cin >> exponent;

    double result = power_recursive(base, exponent);
    std::cout << "Result: " << result << std::endl;

    return 0;
}
