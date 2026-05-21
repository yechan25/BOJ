#include <iostream>
using namespace std;

int f(int n, int r, int c) {
	if (n < 1) return 0;
	int line = (1 << (n - 1));
	int type;

	if (r < line) {
		if (c < line) type = 0;
		else {
			type = 1;
			c -= line;
		}
	}
	else {
		r -= line;
		if (c < line) type = 2;
		else {
			type = 3;
			c -= line;
		}
	}
	return type * line * line + f(n - 1, r, c);
}

int main() {
	int n, r, c;
	cin >> n >> r >> c;

	cout << f(n, r, c);
}