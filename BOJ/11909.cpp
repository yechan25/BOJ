#include <iostream>
#include <vector>
#define INF 1234567890
using namespace std;

vector<vector<int>> v(2500, vector<int>(2500));
vector<vector<int>> cost(2500, vector<int>(2500, INF));
int n;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> v[i][j];
			if (i == 0 and j == 0) {
				cost[i][j] = 0;
			}
			else if (i == 0) {
				// 1За
				cost[i][j] = cost[i][j - 1];
				if (v[i][j] >= v[i][j - 1]) cost[i][j] += v[i][j] + 1 - v[i][j - 1];
			}
			else if (j == 0) {
				// 1ї­
				cost[i][j] = cost[i - 1][j];
				if (v[i][j] >= v[i - 1][j]) cost[i][j] += v[i][j] + 1 - v[i - 1][j];
			}
			else {
				cost[i][j] = min(cost[i - 1][j] + max(0, v[i][j] - v[i - 1][j] + 1), cost[i][j - 1] + max(0, v[i][j] - v[i][j - 1] + 1));
			}
		}
	}

	cout << cost[n - 1][n - 1];
}