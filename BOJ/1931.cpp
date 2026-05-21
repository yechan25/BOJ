#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n;
vector<pair<int, int>> v;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;

	for (int i = 0; i < n; i++) {
		int a, b;
		cin >> a >> b;
		v.push_back({ a, b });
	}

	sort(v.begin(), v.end(), [](pair<int, int> a, pair<int, int> b) {
		if (a.second == b.second) return a.first < b.first;
		return a.second < b.second;
		});
	// 그냥 v[0] schedule부터 진행하여..
	int total = 0;
	int limit = -1;
	for (pair<int, int> p : v) {
		if (p.first >= limit) {
			total++;
			limit = p.second;
		}
	}
	cout << total;
}