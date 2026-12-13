#include <cassert>
#include <iostream>
#include <map>
#include <string>

int firstUniqueChar(const std::string& str) {
	std::map<char, int> freqs;
	for (char ch : str) {
		freqs[ch]++;
	}
	for (size_t i = 0; i < str.size(); i++) {
		if (freqs[str[i]] == 1) {
			return static_cast<int>(i);
		}
	}
	return -1;
}

void testFirstUniqueChar() {
	assert(firstUniqueChar("leetcode") == 0);
	assert(firstUniqueChar("loveleetcode") == 2);
	assert(firstUniqueChar("abbc") == -1);
	assert(firstUniqueChar("") == -1);
	assert(firstUniqueChar("k") == 0);

}

int main() {
	testFirstUniqueChar();

	std::cout << "all tests passed\n";
}