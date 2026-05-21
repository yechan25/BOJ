#include <iostream>
#include <vector>
#include <queue>
#define INF 19721121
using namespace std;

int n, m, x;

vector<vector<int>> v(1010, vector<int>(1010, INF));
vector<vector<int>> dist(1010, vector<int>(1010, INF));

void bfs(int cur) {
	struct p {
		int index;
		int distant;

		bool operator<(const p& p1) const {
			return distant > p1.distant;
		}
	};

	priority_queue<p> pq;
	dist[cur][cur] = 0;
	pq.push({ cur, 0 });

	while (!pq.empty()) {
		p temp = pq.top(); pq.pop();
		if (dist[cur][temp.index] != temp.distant) continue;

		for (int i = 1; i <= n; i++) {
			// 현재까지 간거 + 간선이 더 작으면 추가
			if (v[temp.index][i] != INF and temp.distant + v[temp.index][i] < dist[cur][i]) {
				dist[cur][i] = temp.distant + v[temp.index][i];
				pq.push({ i, dist[cur][i] });
			}
		}
	}
}

int main() {
	ios_base::sync_with_stdio(false); cin.tie(nullptr);
	cin >> n >> m >> x;

	for (int i = 0; i < m; i++) {
		int p, q, r;
		cin >> p >> q >> r;
		v[p][q] = r;
	}

	for (int i = 1; i <= n; i++) bfs(i);

	priority_queue<int> pq;

	for (int i = 1; i <= n; i++) {
		pq.push(dist[i][x] + dist[x][i]);
	}
	cout << pq.top();
}