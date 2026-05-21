#include <iostream>
#include <vector>
using namespace std;

vector<vector<long long int>> v(220, vector<long long int>(220, -1));

long long int f(int n, int k) {
	if (v[n][k] != -1) return v[n][k];
	if (k == 1) return 1;
	if (n == 0) return 1;
	long long int s = 0;
	for (int i = 0; i <= n; i++) {
		s = (s + f(n - i, k - 1)) % 1000000000;
	}
	v[n][k] = s;
	return v[n][k];
}

int main() {
	// f(n, k): 0부터 n까지 정수 k개를 더해 합이 n이 되는 경우의 수
	// f(n, k) = f(n, k - 1) + f(n - 1, k - 1) + ... + f(n - n, k - 1)
	int n, k;
	cin >> n >> k;

	cout << f(n, k);
}