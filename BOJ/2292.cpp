#include <iostream>
using namespace std;

int main() {
	// 1 7 19 37 61 => an = 1 + 6n - 6 = 6n - 5
	// 걸리는거: n + 1
	int n, r, i = 1, c = 1;
	cin >> n;
	for (;;) {
		if (n > c) {
			++i; c += 6 * (i - 1);
		}
		else break;
	}
	cout << i;
}