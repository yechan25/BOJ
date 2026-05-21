#include <iostream>
using namespace std;

int main() {
	int n, m, gcd;
	cin >> n >> m;
	int N = n, M = m;

	while (true) {
		if (n == m) {
			gcd = m;
			break;
		}
		if (n > m) {
			n %= m;
			if (n == 0) {
				gcd = m;
				break;
			}
		}
		else {
			m %= n;
			if (m == 0) {
				gcd = n;
				break;
			}
		}
	}

	cout << gcd << " " << (N * M) / gcd;
}