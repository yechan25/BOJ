#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int n, e;
vector<pair<int, int>> graph[888];
int v1, v2;
vector<int> dist(888, 1234567890), dist1(888, 1234567890), dist2(888, 1234567890);
priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> e;
	for (int i = 0; i < e; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		graph[a].push_back({ c, b });
		graph[b].push_back({ c, a });
	}
	cin >> v1 >> v2;

	// 1¹ø Á¤Á¡

	pq.push({ 0, 1 });
	dist[1] = 0;

	while (!pq.empty()) {
		pair<int, int> temp = pq.top(); pq.pop();
		if (temp.first > dist[temp.second]) continue;

		for (pair<int, int> c : graph[temp.second]) {
			if (dist[c.second] > temp.first + c.first) {
				dist[c.second] = temp.first + c.first;
				pq.push({ dist[c.second], c.second });
			}
		}
	}

	// v1

	pq.push({ 0, v1 });
	dist1[v1] = 0;

	while (!pq.empty()) {
		pair<int, int> temp = pq.top(); pq.pop();
		if (temp.first > dist1[temp.second]) continue;

		for (pair<int, int> c : graph[temp.second]) {
			if (dist1[c.second] > temp.first + c.first) {
				dist1[c.second] = temp.first + c.first;
				pq.push({ dist1[c.second], c.second });
			}
		}
	}

	// v2

	pq.push({ 0, v2 });
	dist2[v2] = 0;
	
	while (!pq.empty()) {
		pair<int, int> temp = pq.top(); pq.pop();
		if (temp.first > dist2[temp.second]) continue;

		for (pair<int, int> c : graph[temp.second]) {
			if (dist2[c.second] > temp.first + c.first) {
				dist2[c.second] = temp.first + c.first;
				pq.push({ dist2[c.second], c.second });
			}
		}
	}
	/*
	for (int i = 1; i <= n; i++) cout << dist[i] << " ";
	cout << '\n';
	for (int i = 1; i <= n; i++) cout << dist1[i] << " ";
	cout << '\n';
	for (int i = 1; i <= n; i++) cout << dist2[i] << " ";
	cout << '\n'; */
	// 1 -> v1 -> v2 -> n || 1 -> v2 -> v1 -> n
	long long int res = min(0LL + dist[v1] + dist1[v2] + dist2[n], 0LL + dist[v2] + dist2[v1] + dist1[n]);
	if (res >= 1234567890) cout << -1;
	else cout << res;
}