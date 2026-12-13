#include <algorithm>
#include <cassert>
#include <iostream>
#include <map>
#include <string>
#include <vector>

std::vector<std::vector<std::string>> groupAnagrams(const std::vector<std::string>& input) {
	std::map<std::string, std::vector<std::string>> groups;
	for (const auto& str : input) {
		std::string cpy = str;
		std::sort(cpy.begin(), cpy.end());
		groups[cpy].push_back(str);
	}
	std::vector<std::vector<std::string>> result;
	result.reserve(groups.size());
	for (auto& [key, group] : groups) {
		result.emplace_back(std::move(group));
	}
	return result;
}

void testGroupAnagrams() {
	std::vector<std::string> words = {"eat", "tea", "tan", "ate", "nat", "bat"};
	std::vector<std::vector<std::string>> expected = {
		{"bat"},
		{"eat", "tea", "ate"},
		{"tan", "nat"}
	};
	assert(groupAnagrams(words) == expected);
	assert(groupAnagrams({}).empty());
	assert((groupAnagrams({""}) == std::vector<std::vector<std::string>>{{""}}));
	assert((groupAnagrams({"a"}) == std::vector<std::vector<std::string>>{{"a"}}));
}

int main() {
	testGroupAnagrams();

	std::cout << "all tests passed\n";
}