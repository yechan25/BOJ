// 문제가 있었음
// bitmask 이용하기-abcdef에 대한 값을 저장. 2^6 = 64까지
// 그리고... 만일 abcdef 만났다면, mask |= (1 << i) 해주면 되겠지?
// 0 0 0 0 0 0
// f e d c b a
// 이렇게

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int n, m;
char v[64][64];
bool visited[64][64][100]; // v[i][j][0]

struct tri { int i, j, mask, total; };
int si, sj;

int main() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> v[i][j];
			if (v[i][j] == '0') {
				si = i;
				sj = j;
				v[i][j] = '.';
			}
		}
	}

	queue<tri> q;
	q.push({ si, sj, 0, 0 });
	visited[si][sj][0] = true;

	while (!q.empty()) {
		tri temp = q.front(); q.pop();

		if (v[temp.i][temp.j] == '1') {
			cout << temp.total;
			return 0;
		}

		const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };
		for (int p = 0; p < 4; p++) {
			int ti = temp.i + dx[p], tj = temp.j + dy[p];

			if ((v[ti][tj] == '.' || v[ti][tj] == '1') && !visited[ti][tj][temp.mask]) {
				q.push({ ti, tj, temp.mask, temp.total + 1 });
				visited[ti][tj][temp.mask] = true;
			}
			
			// abcdef인 경우
			const string s = "abcdef";
			for (int x = 0; x < 6; x++) {
				if (v[ti][tj] == s[x] && !visited[ti][tj][temp.mask | (1 << x)]) {
					q.push({ ti, tj, temp.mask | (1 << x), temp.total + 1 });
					visited[ti][tj][temp.mask | (1 << x)] = true;
				}
			}

			// ABCDEF인 경우
			const string s2 = "ABCDEF";
			for (int x = 0; x < 6; x++) {
				if (v[ti][tj] == s2[x] && (temp.mask & (1 << x)) && !visited[ti][tj][temp.mask]) {
					q.push({ ti, tj, temp.mask, temp.total + 1 });
					visited[ti][tj][temp.mask] = true;
				}
			}
		}
	}
	cout << -1;
}