#include <iostream>
using namespace std;

bool is_prime(int n) {
	for (int i = 3; i * i <= n; i += 2) if (n % i == 0) return false;
	return true;
}

int main() {
	int n;
	while (true) {
		cin >> n;
		if (n == 0) return 0;
		int r = 0;
		for (int i = n + 1; i <= n + n; i++) {
			if (i % 2 == 0) { if (i == 2) r++; }
			else {
				if (is_prime(i)) r++;
			}
		}
		cout << r << '\n';
	}
}