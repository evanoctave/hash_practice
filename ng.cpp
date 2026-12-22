#include "ng.hpp"

#include <functional>
#include <iostream>

// number guessing game, except one file is the logic and main is the game
// This file contains the logic for the number guessing game
// The target is a number between 1 and 100 made by hashing whatever string the
// player types in, and the player has to guess it
// easy enough!

bool checkGuess(int num, int target) {
    if (num < 1 || num > 100) {
        std::cout << "between 1 and 100 DOOFUS" << std::endl;
        return false;
    }
    if (num == target) {
        std::cout << "YOU GOT IT!" << std::endl;
        return true;
    }
    if (num < target) {
        std::cout << "too freaking low." << std::endl;
    } else {
        std::cout << "too freaking high." << std::endl;
    }
    return false;
}

int numberGenerator(const std::string& str) {
    std::hash<std::string> hasher;
    std::size_t hashed = hasher(str);
    // squash the (huge) hash into 1..100
    return static_cast<int>(hashed % 100) + 1;
}
