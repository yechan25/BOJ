#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> v;
int n, m;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);

	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		int temp;
		cin >> temp;
		v.push_back(temp);
	}
	sort(v.begin(), v.end());

	int left = 0, right = 0;
	int ans = 2147483647;

	while (left <= right and right < n) {
		int gap = v[right] - v[left];
		if (gap < m) right++;
		else {
			ans = min(ans, gap);
			left++;
		}
	}
	cout << ans;
}