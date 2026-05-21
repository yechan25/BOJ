#include <iostream>
#include <vector>
using namespace std;

int v[111][111];
int n, m;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m;
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		a -= 1; b -= 1;
		v[a][b] = v[b][a] = 1;
	}

	for (int k = 0; k < n; k++) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				if (i == j) continue;
				if (v[i][k] == 0 or v[k][j] == 0) continue;
				int r = v[i][k] + v[k][j];
				if (v[i][j] == 0 or v[i][j] > r) v[i][j] = r;
			}
		}
	}

	int X = 12312, ind = -1;
	for (int i = 0; i < n; i++) {
		int t = 0;
		for (int j = 0; j < n; j++) {
			t += v[i][j];
		}
		if (X > t) {
			X = t;
			ind = i;
		}
	}
	cout << ind+1;
}