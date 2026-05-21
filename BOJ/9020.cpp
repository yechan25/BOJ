#include <iostream>
using namespace std;

bool is_prime(int n) {
	if (n == 2) return true;
	if (n % 2 == 0) return false;
	for (int i = 3; i * i <= n; i += 2) if (n % i == 0) return false;
	return true;
}

int main() {
	int n;
	cin >> n;
	while (n--) {
		int t;
		cin >> t;

		int s = t / 2;
		while (true) {
			if (is_prime(s) and is_prime(t - s)) break;
			s--;
		}
		cout << s << " " << t - s << "\n";
	}
}