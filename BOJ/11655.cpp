#include <iostream>
#include <string>
using namespace std;

int main() {
	string s;
	getline(cin, s);

	for (char c : s) {
		if (c >= 'A' and c <= 'Z') {
			int t = c - 'A';
			t += 13;
			t %= 26;
			c = t + 'A';
			cout << c;
		}
		else if (c >= 'a' and c <= 'z') {
			int t = c - 'a';
			t += 13;
			t %= 26;
			c = t + 'a';
			cout << c;
		}
		else {
			cout << c;
		}
	}
}