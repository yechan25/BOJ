#include <iostream>
using namespace std;

int main() {
	int a, b, c, d, e, f;
	cin >> a >> b >> c >> d >> e >> f;

	for (int x = -999; x <= 999; x++) {
		for (int y = -999; y <= 999; y++) {
			if (x * a + y * b == c and x * d + y * e == f) {
				cout << x << " " << y;
				return 0;
			}
		}
	}
}