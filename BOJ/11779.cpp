#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<pair<int, int>> g[1010];
int dist[1010];
vector<int> past[1010];
int n, m, s, e;
priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m;
	for (int i = 0; i <= 1000; i++) dist[i] = 1234567890;
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		g[a].push_back({ c, b });
	}
	cin >> s >> e;
	dist[s] = 0;
	pq.push({ 0, s });
	past[s].push_back(s);

	while (!pq.empty()) {
		pair<int, int> temp = pq.top(); pq.pop();
		if (temp.first > dist[temp.second]) continue;

		// temp.second랑 연결된 거 볼 거임
		for (pair<int, int> i : g[temp.second]) {
			if (temp.first + i.first < dist[i.second]) {
				dist[i.second] = temp.first + i.first;
				pq.push({ dist[i.second], i.second });

				// 역추적 - 바꿀 때는 싸그리 바꿔야 함
				past[i.second] = past[temp.second];
				past[i.second].push_back(i.second);
			}
		}
	}

	cout << dist[e] << '\n';
	cout << past[e].size() << '\n';
	for (int c : past[e]) cout << c << ' ';
}