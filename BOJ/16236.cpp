#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

struct tri {
	int i, j, r;
};

int n;
int v[25][25];
int si, sj, Ssize = 2, ate = 0;
const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };

vector<tri> f() {
	vector<vector<bool>> visited(25, vector<bool>(25, false));
	vector<tri> res;
	queue<tri> q;
	q.push({ si, sj, 0 });
	visited[si][sj] = true;

	while (!q.empty()) {
		tri temp = q.front(); q.pop();

		for (int i = 0; i < 4; i++) {
			int ti = temp.i + dx[i], tj = temp.j + dy[i];
			if (ti >= 0 and ti < n and tj >= 0 and tj < n and v[ti][tj] <= Ssize and !visited[ti][tj]) {
				visited[ti][tj] = true;
				q.push({ ti, tj, temp.r + 1 });
				if (v[ti][tj] and v[ti][tj] < Ssize) res.push_back({ti, tj, temp.r + 1});
			}
		}
	}

	return res;
}

bool compare(const tri& t1, const tri& t2) {
	if (t1.r == t2.r) {
		if (t1.i == t2.i) return t1.j < t2.j;
		return t1.i < t2.i;
	}
	return t1.r < t2.r;
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> v[i][j];
			if (v[i][j] == 9) si = i, sj = j, v[i][j] = 0;
		}
	}

	int t = 0;
	while (true) {
		// 1. 아기 상어가 갈 수 있는 모든 칸을 조사한다.
		vector<tri> prey = f(); // 먹이가 있는 곳들 모음

		if (prey.size() == 0) break;

		sort(prey.begin(), prey.end(), compare);
		tri temp = prey.front();

		ate += 1;
		si = temp.i, sj = temp.j;
		v[temp.i][temp.j] = 0;
		t += temp.r;

		if (ate >= Ssize) ate -= Ssize, Ssize += 1;
	}
	cout << t;
}