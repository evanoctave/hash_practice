#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <functional>
#include <numeric>

// number guessing game, except one file is the logic and main is the game
// This file contains the logic for the number guessing game
// The game generates a random number between 1 and 100, and the player has to guess it
// easy enough!

void checkGuess(int num, int target) {
    if (num < 1 || num > 100) {
        std::cout << "between 1 and 100 DOOFUS";
    }
    if (num == target) {
        std::cout << "YOU GOT IT!";
    } else if (num < target) {
        std::cout << "too freaking low.";
    } else if (num > target) {
        std::cout << "too freaking high.";
    }
}

void hash(std::string string) {
    std::string temp;
    temp = string;

}

void numberGenerator(std::string& str) {
    int str_length = str.length();
    std::hash<std::string> hasher;
    long long length = std::accumulate(str.begin(), str.end(), 0LL);

    size_t new_num = hasher(str);
}

