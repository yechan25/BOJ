#include <iostream>
#include <array>
#include <vector>
#include <queue>
#define inf 1010
using namespace std;

int r, c, ji, jj;
array<array<char, inf>, inf> v;
array<array<int, inf>, inf> fires{};
// Define a point struct
struct p {
	int i, j;
};

bool check(p t) {
	return (t.i == 1 or t.j == 1 or t.i == r or t.j == c);
}

void fire() {
	queue<p> q;

	for (int i = 1; i <= r; i++) {
		for (int j = 1; j <= c; j++) {
			if (v[i][j] == 'F') q.push({ i, j }), v[i][j] = 'F', fires[i][j] = 1;
		}
	}

	while (!q.empty()) {
		p temp = q.front(); q.pop();

		const int dx[4] = { 1, -1 ,0, 0 }, dy[4] = { 0, 0, 1, -1 };
		for (int i = 0; i < 4; i++) {
			int ti = dx[i] + temp.i, tj = temp.j + dy[i];
			if (ti >= 1 and tj >= 1 and ti <= r and tj <= c and v[ti][tj] == '.') q.push({ ti, tj }), v[ti][tj] = 'F', fires[ti][tj] = fires[temp.i][temp.j] + 1;
		}
	}
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> r >> c;

	for (int i = 1; i <= r; i++) {
		for (int j = 1; j <= c; j++) {
			cin >> v[i][j];
			if (v[i][j] == 'J') ji = i, jj = j, v[i][j] = 'V';
		}
	}

	fire();


	// 추가할 수 있는 조건:
	// '.'이거나 ('F'이고 t <= fires[i][j])인 경우

	// 종료 조건:
	// i == 1 or j == 1 or i == r or j == c

	struct node {
		p zp; // refers to zwaphyo
		int t;
	};
	queue<node> q;
	q.push({ {ji, jj}, 1 });

	while (!q.empty()) {
		node temp = q.front(); q.pop();
		if (check(temp.zp)) {
			cout << temp.t;
			return 0;
		}

		const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };
		for (int i = 0; i < 4; i++) {
			int ti = temp.zp.i + dx[i], tj = temp.zp.j + dy[i];
			if (ti < 1 or tj < 1 or ti > r or tj > c) continue;
			if (v[ti][tj] == '.' or (v[ti][tj] == 'F' and temp.t + 1 < fires[ti][tj])) {
				q.push({ {ti, tj}, temp.t + 1});
				v[ti][tj] = 'V';
			}
		}
	}
	cout << "IMPOSSIBLE";
}