#include <iostream>
using namespace std;

bool is(int a, int b, int c) {
	return (a >= b + c or b >= a + c or c >= a + b);
}

int main() {
	int a, b, c;
	cin >> a >> b >> c;
	if (is(a, b, c)) {
		int m = a + b + c - max(max(a, b), c) - 1;
		cout << a + b + c - max(max(a, b), c) + m;
	}
	else {
		cout << a + b + c;
	}
}