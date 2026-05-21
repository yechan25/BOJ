#include <iostream>
using namespace std;

int main() {
	const int gap = 'a' - 'A';
	string s;
	cin >> s;
	for (int i = 0; i < s.length(); i++) {
		if (s[i] <= 'Z') s[i] += gap;
		else s[i] -= gap;
	}
	cout << s;
}