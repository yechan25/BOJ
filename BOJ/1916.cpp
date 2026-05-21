#/* include <iostream>
#include <vector>
#include <queue>
#define dist first
#define arrv second
#define INF 1234567890
using namespace std;

vector<pair<int, int>> v[1010];
vector<int> cost(1010, INF);

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	int n, m, a, b;
	cin >> n >> m;

	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		v[a].push_back({ c, b });
	}

	cin >> a >> b;
	
	cost[a] = 0;

	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

	pq.push({ 0, a });
	while (!pq.empty()) {
		pair<int, int> temp = pq.top(); pq.pop();

		if (temp.dist > cost[temp.arrv]) continue;

		for (pair<int, int> c : v[temp.arrv]) {
			if (c.dist + cost[temp.arrv] < cost[c.arrv]) {
				cost[c.arrv] = c.dist + cost[temp.arrv];
				pq.push({ cost[c.arrv], c.arrv});
			}
		}
	}

	cout << cost[b];
}*/

#include <iostream>
#include <vector>
#include <queue>
#define INF 1234567890
#define p pair<int, int>
using namespace std;

vector<int> cost(1010, INF);
vector<p> v[1010];
int n, m, a, b;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);

	cin >> n >> m;
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		v[a].push_back({ c, b });
	}
	cin >> a >> b;
	cost[a] = 0;
	
	priority_queue<p, vector<p>, greater<p>> pq;
	pq.push({ 0, a });
	
	while (!pq.empty()) {
		p temp = pq.top(); pq.pop();

		// 1. temp로 가는 게 지금이 더 나쁜가?
		if (temp.first > cost[temp.second]) continue;

		// 2. temp와 연결되어 있는 애들 검사
		for (p c : v[temp.second]) {
			if (cost[c.second] > cost[temp.second] + c.first) {
				cost[c.second] = cost[temp.second] + c.first;
				pq.push({ cost[c.second], c.second });
			}
		}
	}

	cout << cost[b];
}