#include <cassert>
#include <cstddef>
#include <iostream>
#include <map>
#include <queue>
#include <utility>
#include <vector>

struct Cmp {
	bool operator()(const std::pair<int, int>& l, const std::pair<int, int>& r) const {
		return l.second < r.second;
	}
};

std::vector<int> topKFrequent(const std::vector<int>& input, const size_t K) {
	std::map<int, int> freqs;
	for (int el : input) {
		freqs[el]++;
	}
	std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, Cmp> pq(
		freqs.begin(), freqs.end());

	std::vector<int> result;
	result.reserve(K);
	for (size_t i = 0; i < K && !pq.empty(); i++) {
		result.push_back(pq.top().first);
		pq.pop();
	}
	return result;
}

void testTopKFrequent() {
	assert((topKFrequent({1, 1, 1, 2, 2, 3}, 2) == std::vector<int>{1, 2}));
	assert((topKFrequent({1}, 1) == std::vector<int>{1}));
	assert((topKFrequent({1, 1, 2}, 5) == std::vector<int>{1, 2}));
	assert((topKFrequent({1, 2, 3}, 0) == std::vector<int>{}));
	assert((topKFrequent({}, 2) == std::vector<int>{}));
}

int main() {
	testTopKFrequent();

	std::cout << "all tests passed\n";
}