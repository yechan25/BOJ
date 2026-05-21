#include <iostream>
using namespace std;

int main() {
	int a, b;
	int l = 0, r = 0;
	cin.tie(0); cout.tie(0);

	cin >> a >> b;

	// L: a, b => a + b, b
	// R: a, b => a, a + b

	for (;;) {
		if (a == 1 and b == 1) break;
		if (a == 1) {
			r += b - 1;
			break;
		}
		else if (b == 1) {
			l += a - 1;
			break;
		}
		if (a > b) {
			l += a / b;
			a %= b;
		}
		else {
			r += b / a;
			b %= a;
		}
	}
	cout << l << " " << r;
}