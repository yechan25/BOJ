#include <iostream>
#include <vector>

using namespace std;

int main() {
	cin.tie(NULL); cout.tie(NULL);
	vector<vector<int>> v(1100, vector<int>(1100, 0));

	int n, m;
	cin >> n >> m;

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			int temp; cin >> temp;
			v[i][j] = v[i - 1][j] + v[i][j - 1] - v[i - 1][j - 1] + temp;
		}
	}

	for (int i = 0; i < m; i++) {
		int a, b, c, d;
		cin >> a >> b >> c >> d;

		cout << v[c][d] - v[a - 1][d] - v[c][b - 1] + v[a - 1][b - 1] << '\n';
	}
}