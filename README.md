# hash_practice

Practice with `std::hash`: a number guessing game where the target (1-100) comes
from hashing whatever string you type in.

```bash
g++ -std=c++17 -Wall -Wextra main.cpp ng.cpp -o game && ./game
```

`temp.cpp` is a separate scratch file (sums the ASCII values of a sentence):

```bash
g++ -std=c++17 temp.cpp -o temp && ./temp
```
