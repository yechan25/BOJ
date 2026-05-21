#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
using namespace std;

struct p { int i, j; };
int n, m;
vector<vector<short>> v(10, vector<short>(10, -1));
vector<p> zeros;
queue<p> virus;

void BFS(vector<vector<short>>& vmap) {
	queue<p> nvirus = virus;
	while (!nvirus.empty()) {
		p temp = nvirus.front(); nvirus.pop();

		const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };
		for (int i = 0; i < 4; i++) {
			int ti = temp.i + dx[i], tj = temp.j + dy[i];
			if (vmap[ti][tj] == 0) nvirus.push({ ti, tj }), vmap[ti][tj] = 2;
		}
	}
}

int safety(vector<vector<short>> vmap) {
	BFS(vmap);
	int cnt = 0;
	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= m; j++)
			cnt += (int)(!vmap[i][j]);
	return cnt;
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n >> m;

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> v[i][j];
			if (v[i][j] == 0) zeros.push_back({ i, j });
			if (v[i][j] == 2) virus.push({ i, j });
		}
	}

	int size = zeros.size();
	int ans = -1;
	for (int i = 0; i < size; i++) {
		for (int j = i + 1; j < size; j++) {
			for (int k = j + 1; k < size; k++) {
				// zeros[i], zeros[j], zeros[k]를 1로 바꾸고 한 다음에 backtracking
				v[zeros[i].i][zeros[i].j] = v[zeros[j].i][zeros[j].j] = v[zeros[k].i][zeros[k].j] = 1;
				ans = max(ans, safety(v));
				v[zeros[i].i][zeros[i].j] = v[zeros[j].i][zeros[j].j] = v[zeros[k].i][zeros[k].j] = 0;
				
			}
		}
	}
	
	cout << ans;
}