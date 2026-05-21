#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	int n, m;
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m;
	vector<int> v1(n + 10), v2(m + 10), res(n + m + 20);
	for (int i = 0; i < n; i++) cin >> v1[i];
	for (int i = 0; i < m; i++) cin >> v2[i];
	sort(v1.begin(), v1.begin() + n);
	sort(v2.begin(), v2.begin() + m);
	vector<int>::iterator iter = set_symmetric_difference(v1.begin(), v1.begin() + n, v2.begin(), v2.begin() + m, res.begin());
	res.erase(iter, res.end());
	cout << res.size();
}