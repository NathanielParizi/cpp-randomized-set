#include "solution.hpp"
#include <cassert>

int main() {
    using namespace practice;
    RandomizedSet s; std::mt19937 rng(4);
    assert(s.insert(5) && !s.insert(5) && s.insert(9));
    assert(s.remove(5) && s.sample(rng)==9 && !s.remove(5));
}
