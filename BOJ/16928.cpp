#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int n, m;
int sadari[111], snack[111];

int v[111]; // v[i]: i번째 칸에 갈 수 있는 최소 경로

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	for (int i = 1; i <= 100; i++) v[i] = 1234567890;
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		int t, u;
		cin >> t >> u;
		sadari[t] = u;
	}
	for (int j = 0; j < m; j++) {
		int t, u;
		cin >> t >> u;
		snack[t] = u;
	}

	queue<pair<int, int>> q;
	q.push({ 1, 0 });
	while (!q.empty()) {
		pair<int, int> temp = q.front(); q.pop();

		// 전처리
		while (true) {
			if (snack[temp.first]) temp.first = snack[temp.first];
			else if (sadari[temp.first]) temp.first = sadari[temp.first];
			else break;
		}

		if (v[temp.first] <= temp.second) continue;
		v[temp.first] = temp.second;

		for (int i = 0; i <= 6; i++) {
			int ti = temp.first + i;
			if (ti > 100) continue;
			q.push({ ti, temp.second + 1 });
		}
	}

	cout << v[100];
}