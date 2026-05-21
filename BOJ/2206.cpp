#include <iostream>
#include <vector>
#include <queue>
#define INF 1e9
using namespace std;

struct tri {
	int i, j;
	bool broken;
	int r;
};

int m, n;
int v[1111][1111];
int visited[1111][1111][2]; // [0]이면 안 부쉈을 때, [1]이면 부쉈을 때
queue<tri> q;
const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };

void input() {
	for (int i = 0; i <= 1001; i++) 
		for (int j = 0; j <= 1001; j++) 
			visited[i][j][0] = visited[i][j][1] = INF;
	
	cin >> n >> m;
	for (int i = 0; i <= n; i++) {
		if (i == 0) {
			for (int j = 0; j <= m; j++) v[i][j] = -1;
			continue;
		}
		string temp;
		cin >> temp;
		v[i][0] = -1;
		for (int j = 0; j < m; j++) v[i][j + 1] = temp[j] - '0';
	}
}

void print() {
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= m; j++) {
			cout << v[i][j] << " ";
		}
		cout << '\n';
	}
	cout << "\n\n";
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= m; j++) {
			if (visited[i][j][0] == INF) visited[i][j][0] = -1;
			printf("%2d ", visited[i][j][0]);
		}
		printf("\n");
	}
	cout << "\n\n";
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= m; j++) {
			if (visited[i][j][1] == INF) visited[i][j][1] = -1;
			printf("%2d ", visited[i][j][1]);
		}
		cout << '\n';
	}
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);

	input();

	q.push({ 1, 1, 0, 0 });
	visited[1][1][0] = 0;

	while (!q.empty()) {
		tri temp = q.front(); q.pop();
		
		for (int i = 0; i < 4; i++) {
			int ti = temp.i + dx[i], tj = temp.j + dy[i];
			if (ti > n or tj > m) continue;
			
			// 1. 안 부수고 이동하기
			if (v[ti][tj] == 0 and temp.r + 1 < visited[ti][tj][temp.broken]) {
				visited[ti][tj][temp.broken] = temp.r + 1;
				q.push({ ti, tj, temp.broken, temp.r + 1 });
			}

			// 2. 부수고 이동하기
			if (temp.broken == false) {
				if (v[ti][tj] == 1 and temp.r + 1 < visited[ti][tj][1]) {
					visited[ti][tj][1] = temp.r + 1;
					q.push({ ti, tj, 1, temp.r + 1 });
				}
			}
		}
	}

	int r = min(visited[n][m][0], visited[n][m][1]);
	if (r == INF) cout << -1;
	else cout << r + 1;
}