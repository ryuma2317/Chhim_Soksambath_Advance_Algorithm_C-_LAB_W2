//    a. Write a function that takes two integers (base and exponent) and returns base raised to the exponent.
//       Assume exponent >= 0.
#include <iostream>
#include <cmath> // optional for alternative pow(), not used here

double power(int base, int exponent) {
    double result = 1.0;
    int absExp = exponent < 0 ? -exponent : exponent;
    int b = base;

    while (absExp > 0) {
        if (absExp % 2 == 1) {
            result *= b;
        }
        b *= b;
        absExp /= 2;
    }

    if (exponent < 0) {
        result = 1.0 / result; 
    }

    return result;
}

int main() {
    int base, exponent;

    std::cout << "Enter base: ";
    std::cin >> base;

    std::cout << "Enter exponent: ";
    std::cin >> exponent;

    double result = power(base, exponent);
    std::cout << "Result: " << result << std::endl;

    return 0;
}
