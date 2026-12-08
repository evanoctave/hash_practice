// this is the main file for the number guessing game
#include <iostream>
#include <cstdlib>
#include <ctime>
#include "ng.cpp"
#include <filesystem>
#include <chrono>
#include <thread>
#include "ng.cpp"

int main() {
    std::cout << "welcome." << std::endl;
//    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    std::cout << "time for you to guess." << std::endl;
    std::this_thread::sleep_for(std::chrono::milliseconds(3000));
    std::cout << "FIRST, type in any string. literally any string:" << std::endl;
    std::string literally_any_string;
    std::cin >> literally_any_string;
    numberGenerator(literally_any_string);
    return 0;
}