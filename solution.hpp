#pragma once

#include <random>
#include <stdexcept>
#include <unordered_map>
#include <vector>

namespace practice {

class RandomizedSet {
    std::vector<int> slots;
    std::unordered_map<int,std::size_t> index;
public:
    bool insert(int x) {
        if (!index.emplace(x,slots.size()).second) return false;
        slots.push_back(x); return true;
    }
    bool remove(int x) {
        auto it=index.find(x); if (it==index.end()) return false;
        auto hole=it->second;
        slots[hole]=slots.back(); index.at(slots.back())=hole;
        slots.pop_back(); index.erase(it); return true;
    }
    int sample(std::mt19937& rng) const {
        if (slots.empty()) throw std::out_of_range("Empty set");
        return slots[std::uniform_int_distribution<std::size_t>(0,slots.size()-1)(rng)];
    }
};

} // namespace practice
