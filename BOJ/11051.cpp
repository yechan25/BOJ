#include <iostream>
#include <vector>
using namespace std;

vector<vector<long long int>> v(1010, vector<long long int>(1010,-1));

long long int c(int n, int k) {
	if (k == 0 or k == n) return 1;
	else if (k == 1) return n;
	if (v[n][k] != -1) return v[n][k];
	v[n][k] = c(n - 1, k) + c(n - 1, k - 1);
	return v[n][k] % 10007;
}

int main() {
	int n, k;
	cin >> n >> k;
	cout << c(n, k) % 10007;
}