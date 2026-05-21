#include <iostream>
#include <string>
using namespace std;

string s;

bool is() {
	int first = 0, last = s.length() - 1;

	while (first <= last) {
		if (s[first] != s[last]) return false;
		first++; last--;
	}

	return true;
}

int main() {
	cin >> s;
	cout << is();
}