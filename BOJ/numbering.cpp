#include <iostream>
using namespace std;

int main() {
	int n = 0;
	for (int a1 = 1; a1 <= 4; a1++) {
		for (int a2 = 1; a2 <= 4; a2++) {
			for (int b1 = 1; b1 <= 4; b1++) {
				for (int b2 = 1; b2 <= 4; b2++) {
					if (a1 == a2 or b1 == b2) continue;
					if (abs(max(a1, a2) - max(b1, b2)) == max(abs(a1 - b1), abs(a2 - b2))) {
						cout << a1 << ", " << a2 << ", " << b1 << ", " << b2 << '\n';
						n++;
					}
				}
			}
		}
	}
	cout << n;
}