// logic for the number guessing game (declarations)
#pragma once
#include <string>

// hashes any string down to a target number between 1 and 100
int numberGenerator(const std::string& str);

// prints a hint for the guess and returns true when it matches the target
bool checkGuess(int num, int target);
