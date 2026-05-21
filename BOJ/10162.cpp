#include <iostream>
using namespace std;

int main() {
	int a = 0, b = 0, c = 0;
	// a: 300s, b: 60s, c: 10s
	int t;
	cin >> t;
	if (t % 10 != 0) {
		cout << -1;
		return 0;
	}
	t /= 10;
	c = t % 6;
	b = t / 6;
	a = b / 5;
	b = b % 5;
	cout << a << " " << b << " " << c;
}