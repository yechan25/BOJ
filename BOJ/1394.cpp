#include <iostream>
#include <vector>
#define MOD 900528
using namespace std;

string canBeUsed, AMHO;

int main() {
	cin >> canBeUsed >> AMHO;
	int m = canBeUsed.size(), n = AMHO.size();
	vector<long long int> v(n); v[0] = 1;

	long long int res = 1;

	for (int i = 1; i < n; i++) {
		v[i] = (v[i - 1] * m) % MOD;
		res += v[i];
		res %= MOD;
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (AMHO[i] == canBeUsed[j]) {
				res += j * v[n - i - 1];
				res %= MOD;
				break;
			}
		}
	}

	cout << res;
}