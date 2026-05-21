#include <iostream>
using namespace std;

int main() {
	int n;
	string s;
	cin >> n >> s;

	int v = 0;

	for (char c : s) {
		if (c == 'a' or c == 'i' or c == 'u' or c == 'e' or c == 'o') v++;
	}
	cout << v;
}