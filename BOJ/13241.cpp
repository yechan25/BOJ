#include <iostream>
using namespace std;

long long int gcd(int a, int b) {
	int r = a % b;
	while (r != 0) {
		r = a % b;
		a = b;
		b = r;
	}
	return a;
}

int main() {
	int a, b;
	cin >> a >> b;
	cout << 1LL * a * b / gcd(a, b);
}