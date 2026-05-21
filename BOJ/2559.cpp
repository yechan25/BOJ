#include <iostream>
#include <vector>
using namespace std;

/*
	1 2 3 4 5 6 7 8 9 10

	3 / 3

	3 - 1 + 3 = 5
	1: v[i - 1]
	3: v[i + k - 1]
*/

int main() {
	int n, k;
	cin >> n >> k;
	vector<int> v(n);

	for (int i = 0; i < n; i++) cin >> v[i];
	
	int m = 0, ans;
	for (int i = 0; i < k; i++) m += v[i];
	ans = m;
	for (int i = 1; i + k <= n; i++) {
		m = m - v[i - 1] + v[i + k - 1];
		ans = max(ans, m);
	}
	cout << ans;
}