#include <iostream>
using namespace std;

int factorial(int k) {
	int r = 1;
	for (int i = 1; i <= k; i++) {
		r *= i;
	}
	return r;
}

int main() {
	// nCr = n!/r!*(n-r)!
	int n, k;
	cin >> n >> k;
	cout << factorial(n) / (factorial(k) * factorial(n - k));
}