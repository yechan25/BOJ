#include <iostream>
using namespace std;

int main() {
	int nums[12] = {};
	
	string s;
	cin >> s;
	for (char c : s) {
		if (c == '6' or c == '9') nums[6]++;
		else nums[c - '0']++;
	}

	int MAX = nums[0];
	for (int i = 1; i <= 8; i++) {
		if (nums[i] > MAX) {
			if (i == 6) MAX = (nums[i] + 1) / 2;
			else MAX = nums[i];
		}
	}
	cout << MAX;
}