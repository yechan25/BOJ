#include <iostream>
using namespace std;

int gcd(int a, int b) {
	while (a != b) {
		if (a > b) {
			if (a % b == 0) return b;
			a %= b;
		}
		else {
			if (b % a == 0) return a;
			b %= a;
		}
	}
	return a;
}

int main() {
	int n;
	cin >> n;
	while (n-- > 0) {
		int a, b; int A, B;
		cin >> A >> B;
		a = A; b = B;

		if (A == 1) {
			cout << B << '\n';
			continue;
		}
		if (B == 1) {
			cout << A << '\n';
			continue;
		}

		int G = gcd(a, b);
		cout << A * B / G << '\n';
	}
}