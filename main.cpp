// this is the main file for the number guessing game
#include <chrono>
#include <iostream>
#include <limits>
#include <string>
#include <thread>

#include "ng.hpp"

int main() {
    std::cout << "welcome." << std::endl;
    std::cout << "time for you to guess." << std::endl;
    std::this_thread::sleep_for(std::chrono::milliseconds(3000));
    std::cout << "FIRST, type in any string. literally any string:" << std::endl;
    std::string literally_any_string;
    std::getline(std::cin, literally_any_string);
    const int target = numberGenerator(literally_any_string);

    std::cout << "ok. that string got hashed into a number between 1 and 100. guess it:" << std::endl;
    int guesses = 0;
    int guess = 0;
    while (true) {
        if (!(std::cin >> guess)) {
            if (std::cin.eof()) {
                std::cout << "no more input, bye." << std::endl;
                return 0;
            }
            // not a number: clear the error and throw the bad line away
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "that's not a number." << std::endl;
            continue;
        }
        ++guesses;
        if (checkGuess(guess, target)) {
            break;
        }
    }
    std::cout << "took you " << guesses << (guesses == 1 ? " guess." : " guesses.") << std::endl;
    return 0;
}
