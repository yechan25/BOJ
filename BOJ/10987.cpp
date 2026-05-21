#include <iostream>
using namespace std;

int main() {
	string s;
	cin >> s;

	int n = 0;
	for (char c : s) {
		if (c == 'a' or c == 'e' or c == 'i' or c == 'o' or c == 'u') n++;
	}

	cout << n;
}