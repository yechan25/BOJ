#include <iostream>
#include <vector>
using namespace std;

vector<bool> primes(1000100, true);

int main() {
	int n, m;
	cin.tie(NULL); cout.tie(NULL);
	cin >> n >> m;

	primes[1] = false;
	for (int i = 2; i * i <= m; i++) {
		if (primes[i]) {
			for (int j = i * i; j <= m; j += i) {
				primes[j] = false;
			}
		}
	}

	for (int i = n; i <= m; i++) {
		if (primes[i]) printf("%d\n", i);
	}
}