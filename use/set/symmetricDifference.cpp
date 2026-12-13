#include <cassert>
#include <iostream>
#include <set>
#include <vector>

std::vector<int> symmetricDifference(const std::vector<int>& lv, const std::vector<int>& rv) {
	std::set<int> sd(lv.begin(), lv.end());
	std::set<int> rset(rv.begin(), rv.end());

	for (const auto& el : rset) {
		if (sd.count(el) > 0) {
			sd.erase(el);
		} else {
			sd.insert(el);
		}
	}
	return std::vector<int>(sd.begin(), sd.end());
}

void testSymmetricDifference() {
	std::vector<int> arr1 = {1, 2, 3, 4};
	std::vector<int> arr2 = {3, 4, 5, 6};
	auto result = symmetricDifference(arr1, arr2);
	assert((result == std::vector<int>{1, 2, 5, 6}));

	assert((symmetricDifference({1, 2}, {2, 2}) == std::vector<int>{1}));
	assert((symmetricDifference({}, {2, 2}) == std::vector<int>{2}));
	assert((symmetricDifference({1, 2}, {1, 2}) == std::vector<int>{}));

}

int main() {
	testSymmetricDifference();

	std::cout << "all tests passed\n";
}