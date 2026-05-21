#include <iostream>
#include <vector>
#include <queue>
#define INF 1e9
using namespace std;

int V, E, K;
vector<pair<int, int>> v[20202];
vector<int> dist(20202, INF);
priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> V >> E >> K;
	for (int i = 0; i < E; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		v[a].push_back({ b, c });
	}

	pq.push({ 0, K });
	dist[K] = 0;

	while (!pq.empty()) {
		pair<int, int> temp = pq.top(); pq.pop();
		// temp.first가 가중치, temp.second가 direction
		if (temp.first > dist[temp.second]) continue;

		for (pair<int, int> i : v[temp.second]) {
			if (dist[i.first] > temp.first + i.second) {
				dist[i.first] = temp.first + i.second;
				pq.push({ dist[i.first], i.first });
			}
		}
	}

	for (int i = 1; i <= V; i++) {
		if (dist[i] == INF) cout << "INF";
		else cout << dist[i];
		cout << '\n';
	}
}