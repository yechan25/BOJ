#include <iostream>
#include <vector>
#define INF 1234567890
using namespace std;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	int TC;
	cin >> TC;
	while (TC--) {
		int N, M, W;
		bool flag = false;
		cin >> N >> M >> W;

		vector<int> cost(N + 10, 0);

		vector<tuple<int, int, int>> v;
		for (int i = 0; i < M; i++) {
			int s, e, t;
			cin >> s >> e >> t;
			v.push_back({ s, e, t });
			v.push_back({ e, s, t });
		}
		for (int i = 0; i < W; i++) {
			int s, e, t;
			cin >> s >> e >> t;
			v.push_back({ s, e, -t });
		}

		for (int i = 0; i < N; i++) {
			for (auto [s, e, t] : v) {
				if (cost[e] > cost[s] + t) {
					if (i == N - 1) flag = true;
					cost[e] = cost[s] + t;
				}
			}
		}

		if (flag) cout << "YES";
		else cout << "NO";
		cout << '\n';
	}
}