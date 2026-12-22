#include <iostream>
#include <climits>
#include <numeric>
#include <functional>
#include <string>

int main() {
    std::string str = "hello my name is evan barreau and this is the sum of the ascii value of this entire sentence. End.";
    long long length = std::accumulate(str.begin(), str.end(), 0LL);
    std::cout << length << std::endl;
    return 0;
}