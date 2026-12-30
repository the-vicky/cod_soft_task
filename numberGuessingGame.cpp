#include <cstdlib>
#include <ctime>
#include <iostream>
#include <limits>

int main()
{
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    const int secretNumber = std::rand() % 100 + 1;
    int guess = 0;

    std::cout << "Welcome to the Number Guessing Game!\n";
    std::cout << "I have selected a number between 1 and 100. Try to guess it.\n";

    do {
        std::cout << "Enter your guess (1-100): ";
        if (!(std::cin >> guess)) {
            if (std::cin.eof()) {
                std::cout << "\nInput ended. Goodbye!\n";
                return 0;
            }
            std::cout << "Please enter a whole number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        if (guess < 1 || guess > 100) {
            std::cout << "Please choose a number from 1 to 100.\n";
        } else if (guess > secretNumber) {
            std::cout << "Too high! Try again.\n";
        } else if (guess < secretNumber) {
            std::cout << "Too low! Try again.\n";
        } else {
            std::cout << "Congratulations! You guessed the correct number: " << secretNumber << '\n';
        }
    } while (guess != secretNumber);
    return 0;
}
