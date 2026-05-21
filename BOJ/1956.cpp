#include <iostream>
#include <vector>
#define INF 1e9
using namespace std;

int V, E;
vector<vector<int>> v(444, vector<int>(444, INF));

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);

	cin >> V >> E;
	for (int i = 0; i < E; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		a -= 1; b -= 1;
		v[a][b] = c;
	}

	for (int k = 0; k < V; k++) {
		for (int i = 0; i < V; i++) {
			for (int j = 0; j < V; j++) {
				v[i][j] = min(v[i][j], v[i][k] + v[k][j]);
			}
		}
	}

	int miN = INF;
	for (int i = 0; i < V; i++) miN = min(miN, v[i][i]);
	if (miN == INF) miN = -1;
	cout << miN;
}