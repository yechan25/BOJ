#include <iostream>
using namespace std;

int main() {
	int a, b, c;

	while (true) {
		cin >> a >> b >> c;
		if (a == 0) return 0;
		int M = max(max(a, b), c), m = min(min(a, b), c), mi = a + b + c - M - m;
		if (M * M == m * m + mi * mi) cout << "right\n";
		else cout << "wrong\n";
	}
}