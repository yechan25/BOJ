#include <iostream>
using namespace std;

bool is_prime(int n) {
	if (n <= 1) return false;
	else if (n == 2 or n == 3) return true;
	else if (!(n % 2) or !(n % 3)) return false;

	for (int i = 5; i * i <= n; i += 2) if (!(n % i)) return false;
	return true;
}

int n;
int odd[5] = { 1, 3, 5, 7, 9 };
int primes[4] = { 2, 3, 5, 7 };

void findPrime(int last, int length) {
	if (n == length) {
		cout << last << '\n';
		return;
	}
	int temp = 10 * last;
	for (int i = 0; i < 5; i++) {
		temp += odd[i];
		if (is_prime(temp)) findPrime(temp, length + 1);
		temp -= odd[i];
	}
}

int main() {
	cin >> n;

	for (int i = 0; i < 4; i++) findPrime(primes[i], 1);
}