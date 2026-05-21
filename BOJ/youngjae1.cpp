#include <iostream>
#include <set>
using namespace std;

void print(int a, int b, int c, int d) {
	cout << "a: " << a << ", b: " << b << ", c: " << c << ", d: " << d << "  <" << a - d << ">\n\n\n";
}

bool check(int a, int b, int c, int d) {
	return (abs(a - c) == abs(b - d)) and (abs(a - b) == abs(c - d));
}

int main() {
	int n = 0;
	for (int a = 1; a <= 6; a++) {
		for (int b = 1; b <= 6; b++) {
			for (int c = 1; c <= 6; c++) {
				int d;
				// 1. d = a - 7
				d = a - 7;
				if (check(a, b, c, d)) {
					print(a, b, c, d); n++;
				}

				// 2. d = a + 7
				d = a + 7;
				if (check(a, b, c, d)) {
					print(a, b, c, d); n++;
				}

				// 3. d = a - 2
				d = a - 2;
				if (check(a, b, c, d)) {
					print(a, b, c, d); n++;
				}

				// 4. d = a + 2
				d = a + 2;
				if (check(a, b, c, d)) {
					print(a, b, c, d); n++;
				}
			}
		}
	}
	cout << n << endl;
}