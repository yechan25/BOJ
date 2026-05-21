#include <iostream>
#include <string>
using namespace std;

bool findsss(string s) {
	for (int i = 0; i < s.size(); i++) {
		if (s[i] == '6' and i + 2 < s.size()) {
			if (s[i + 1] == '6' and s[i + 2] == '6') return true;
		}
	}
	return false;
}

int main() {
	int n, c = 1;
	cin >> n;
	if (n == 1) {
		cout << 666;
		return 0;
	}
	int i = 1666;
	while (true) {
		string s = to_string(i);
		if (findsss(s)) {
			c++;
			if (n == c) {
				cout << s;
				return 0;
			}
		}
		i++;
	}
}