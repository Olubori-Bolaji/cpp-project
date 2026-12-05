#include <iostream>

int main() {
    int number;
    bool isPrime = true;

    std::cout << "Enter a number: ";
    std::cin >> number;

    if (number <= 1 ) {
        isPrime = false;
        // 0 and 1 are not prime numbers.
    }

        else {
            for (int i = 2; i < number; i++) {
                if (number % i == 0) {
                    isPrime = false;
                    break; // "break;" is used to exit the loop when a divisor is found.
                }
            }
            // Formula to determine if number given is a prime number.
        }

        if (isPrime) {
            std::cout << number << " is a prime number!" << std::endl;
            std::cout << "It's factors are just 1 and itself." << std::endl;
        }

        else {
            std::cout << number << " is not a prime number."<< std::endl;

            std::cout << "It's factors are: ";
            for (int i = 1; i <= number; i++) {
                if (number % i == 0) {
                    std::cout << i << " ";
                }
            }
            std::cout << std::endl;
            // To display all factors of the number
        }

    return 0;
}