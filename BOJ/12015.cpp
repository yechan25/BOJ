#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
	int n, lis = 0;
	vector<int> v(1000100);
	vector<int> dp(1000100, INT_MAX);

	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> v[i];
		auto it = lower_bound(dp.begin(), dp.end(), v[i]);
		int tmp = distance(dp.begin(), it);
		// cout << tmp;

		dp[tmp] = v[i];
		if (tmp == lis) lis++;
	}
	cout << lis;
}