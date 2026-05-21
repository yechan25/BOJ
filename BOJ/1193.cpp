#include <iostream>
using namespace std;

int aaa[10][10];

int main() {
	int n;
	cin >> n;
	char s = 'u';
	int x = 0, y = 0;
	for (int i = 0; i < n - 1; i++) {
		if (s == 'd') {
			if (x == 0) {
				y++; s = 'u';
			}
			else {
				x--; y++;
			}
		}
		else if (s == 'u') {
			if (y == 0) {
				x++; s = 'd';
			}
			else {
				x++; y--;
			}
		}
	}
	cout << y + 1 << "/" << x + 1;
}