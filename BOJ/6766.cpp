#include <iostream>
using namespace std;

char mapping(char c, int S) {
	return (c - 'A' - S + 26) % 26 + 'A';
}

int main() {
	int k;
	cin >> k;
	string s;
	cin >> s;
	for (int i = 0; i < s.size(); i++) cout << mapping(s[i], 3 * (i + 1) + k);
}