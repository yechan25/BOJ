#include <iostream>
#include <tuple>
#include <vector>
#define INF 1234567890
using namespace std;

int n, m;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m;
	vector<tuple<int, int, int>> v;
	vector<long long int> cost(n + 10, INF); cost[1] = 0;

	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;

		v.push_back({ a, b, c });
	}

	for (int i = 0; i < n - 1; i++) {
		for (auto [s, e, r] : v) {
			if (cost[s] != INF and cost[e] > 0LL + cost[s] + r)
				cost[e] = cost[s] + r;
		}
	}

	for (auto [s, e, r] : v) {
		if (cost[s] != INF and cost[e] > 0LL + cost[s] + r) {
			cout << -1;
			return 0; // 음수 사이클
		}
	}
	
	for (int i = 2; i <= n; i++) {
		if (cost[i] == INF) cost[i] = -1;
		cout << cost[i] << '\n';
	}
}