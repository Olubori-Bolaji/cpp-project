#include <iostream>

int main() {
    double celsius;
    double fahrenheit;
    //A double variable allows the use of decimal numbers

    std::cout << "Enter your temperature in Celsius: ";
    std::cin >> celsius;

    fahrenheit = (celsius*9.0/5.0) + 32.0;
    //Formula for fahrenheit conversion

    std::cout << celsius << "°C is equal to "
    << fahrenheit << "°F"
    << std::endl;

    return 0;
}