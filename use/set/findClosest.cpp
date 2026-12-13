#include <cassert>
#include <iostream>
#include <set>
#include <stdexcept>

int findClosest(const std::set<int>& s, int target) {
    if (s.empty()) {
        throw std::invalid_argument("set is empty");
    }

    auto it = s.lower_bound(target);
    if (it == s.begin()) {
        return *it;
    }
    if (it == s.end()) {
        return *(--it);
    }

    int greater = *it;
    int smaller = *(--it);

    if (target - smaller < greater - target) {
        return smaller;
    }
    return greater;
}

void testFindClosest() {
    std::set<int> s = {1, 5, 10, 15, 20};

    assert(findClosest(s, 10) == 10);
    assert(findClosest(s, 12) == 10);
    assert(findClosest(s, 13) == 15);
    assert(findClosest(s, -5) == 1);
    assert(findClosest(s, 100) == 20);
}

int main() {
    testFindClosest();

    std::cout << "all tests passed\n";
}