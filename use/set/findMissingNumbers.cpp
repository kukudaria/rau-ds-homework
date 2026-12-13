#include <cassert>
#include <iostream>
#include <set>
#include <vector>

std::vector<int> findMissingNumbers(const std::vector<int>& nums, const int N) {
	std::set<int> tmp(nums.begin(), nums.end());
	std::vector<int> result;
	for (int i = 1; i <= N; i++) {
		if (tmp.find(i) == tmp.end()) {
			result.push_back(i);
		}
	}
	return result;
}

void testFindMissingNumbers() {
	assert((findMissingNumbers({1, 3, 5}, 5) == std::vector<int>{2, 4}));
	assert((findMissingNumbers({1, 2, 3}, 3) == std::vector<int>{}));
	assert((findMissingNumbers({}, 3) == std::vector<int>{1, 2, 3}));
	assert((findMissingNumbers({1, 1, 2, 10, -5}, 4) == std::vector<int>{3, 4}));
	assert((findMissingNumbers({1, 2}, 0) == std::vector<int>{}));

}

int main() {
	testFindMissingNumbers();

	std::cout << "all tests passed\n";
}