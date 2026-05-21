#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> v(111, vector<int>(111, -1)); // -1이면 안 연결된 거 ㅇㅇ
int n, m;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m;
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		a -= 1, b -= 1;
		if (v[a][b] == -1 or v[a][b] > c) v[a][b] = c;
	}

	for (int k = 0; k < n; k++) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				if (i == j) continue;
				if (v[i][k] == -1 or v[k][j] == -1) continue;
				int r = v[i][k] + v[k][j];
				if (v[i][j] == -1 or v[i][j] > r) v[i][j] = r;
			}
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (v[i][j] == -1 or i == j) v[i][j] = 0;
			cout << v[i][j] << " ";
		}
		cout << '\n';
	}
}