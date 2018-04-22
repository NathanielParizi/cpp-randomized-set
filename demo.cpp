#include "solution.hpp"
#include <iostream>

int main() {
    using namespace practice;
    RandomizedSet s; s.insert(5); s.insert(9); s.remove(5);
    std::mt19937 rng(4); std::cout << s.sample(rng) << '\n';
}
