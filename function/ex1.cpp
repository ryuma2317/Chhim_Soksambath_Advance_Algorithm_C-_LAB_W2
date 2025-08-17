// 1) Temperature conversion
//    Write a function that takes a float Celsius value and returns the Fahrenheit equivalent.
//    (Optional) Also write a function that converts Celsius to Kelvin.
//    Formulas:
//      F = C * 9/5 + 32
//      K = C + 273.15
//    Examples:
//      C = 0   -> F = 32
//      C = 100 -> F = 212
//      C = -40 -> F = -40
//      C = 0   -> K = 273.15

#include <iostream>

float celsius_to_fahrenheit(float c)
{
    return (c * 9/5) + 32;
}

float celsius_to_kelvin(float c)
{
    return c + 273.15;
}

int main()
{
    float celsius;
    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    float fahrenheit = celsius_to_fahrenheit(celsius);
    std::cout << "Fahrenheit: " << fahrenheit << "\n";

    float kelvin = celsius_to_kelvin(celsius);
    std::cout << "Kelvin: " << kelvin << std::endl;

    return 0;
}