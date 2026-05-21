#include <stdio.h>
#pragma warning(disable: 4996)

bool isPrime(unsigned int n) {
	if (n == 2) return true;
	else if (n % 2 == 0 or n == 1 or n == 0) return false;

	for (unsigned int i = 3; i * i <= n; i += 2) {
		if (n % i == 0) return false;
	}

	return true;
}

int main() {
	int t;
	scanf("%d", &t);
	while (t--) {
		unsigned int n;
		scanf("%u", &n);

		while (!isPrime(n)) { n++; }
		printf("%u\n", n);
	}
}