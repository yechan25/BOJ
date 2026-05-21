#include <iostream>
using namespace std;

int main() {
	int n, t, p;
	int nzang = 0, tzang = 0, pzang = 0;

	cin >> n;

	int shirts[6];
	for (int i = 0; i < 6; i++) cin >> shirts[i];

	cin >> t >> p;

	for (int i = 0; i < 6; i++) {
		nzang += (shirts[i] / t) + (shirts[i] % t ? 1 : 0);
	}

	cout << nzang << '\n';

	cout << n / p << " " << n % p;
}