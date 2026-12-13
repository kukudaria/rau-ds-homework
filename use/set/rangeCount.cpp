#include <cassert>
#include <iostream>
#include <set>

int rangeCount(const std::set<int>& s, int low, int high) {
	int count = 0;
	for (auto it = s.lower_bound(low); it != s.end() && *it <= high; ++it) {
		count++;
	}
	return count;
}

void testRangeCount() {
	std::set<int> s = {1, 3, 5, 7, 9, 11, 13, 15};

	assert(rangeCount(s, 5, 11) == 4);
	assert(rangeCount(s, 5, 21) == 6);
	assert(rangeCount(s, 5, 5) == 1);
	assert(rangeCount(s, 11, 5) == 0);
	assert(rangeCount(s, 20, 30) == 0);
	assert(rangeCount({}, 1, 10) == 0);
}

int main() {
	testRangeCount();

	std::cout << "all tests passed\n";
}