#include <iostream>
using namespace std;

int main() {
	int t;
	string s;

	cin >> t;
	cin >> s;

	for (int i = 1; i < t; i++) {
		string t;
		cin >> t;

		for (int j = 0; j < s.size(); j++) {
			if (t[j] != s[j]) s[j] = '?';
		}
	}
	cout << s;
}