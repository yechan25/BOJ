#include <iostream>
#include <string>
using namespace std;

int h(int n) {
	return n + 1;
}

int n(char c) {
	if (c >= 'A' and c <= 'C') return 2;
	if (c >= 'D' and c <= 'F') return 3;
	if (c >= 'G' and c <= 'I') return 4;
	if (c >= 'J' and c <= 'L') return 5;
	if (c >= 'M' and c <= 'O') return 6;
	if (c >= 'P' and c <= 'S') return 7;
	if (c >= 'T' and c <= 'V') return 8;
	if (c >= 'W' and c <= 'Z') return 9;
}

int main() {
	string s; int t = 0;
	cin >> s;
	for (char c : s) {
		t += h(n(c));
	}
	cout << t;
}