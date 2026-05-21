#include <iostream>
#include <vector>
using namespace std;

// p[s][e]: s부터 e까지 팰린드롬이면 1 아니면 0
// p[i][i] = 1
// p[i][i + 1] = (v[i] == v[i + 1])
// p[i][j] = p[i + 1][j - 1] and (v[i] == v[j])

int v[2020];
bool p[2020][2020];
bool visited[2020][2020];

bool f(int a, int b) {
	if (visited[a][b]) return p[a][b];
	visited[a][b] = true;
	return p[a][b] = (v[a] == v[b]) and f(a + 1, b - 1);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	int n; cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> v[i];
		p[i][i] = true;

		if (i > 1) {
			if (v[i] == v[i - 1]) p[i - 1][i] = true;
			visited[i - 1][i] = true;
		}
		
		visited[i][i] = true;
	}
	int m;
	cin >> m;
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		cout << (int)(f(a, b)) << '\n';
	}
}