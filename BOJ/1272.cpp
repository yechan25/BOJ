#include <iostream>
#include <vector>
using namespace std;

int n, root;
vector<int> v[1010];
vector<int> w(1010);

vector<vector<long long int>> 에(1010, vector<long long int>(1010, -1)); // v[i][j]는 i번째 원소를 루트로 하는 서브 트리에서 가장 가까운 특별 노드의 위치가 j일 때 합

int f(int i, int j, int parent) {
	if (에[i][j] != -1) return 에[i][j];

	// i가 특별함
	long long int special = w[i];
	for (int c : v[i]) {
		if (c != parent) {
			special += f(c, i, i);
		}
	}

	// i가 안특별함
	long long int Nspecial = w[i] - w[j];
	for (int c : v[i]) {
		if (c != parent) {
			Nspecial += f(c, j, i);
		}
	}

	return 에[i][j] = min(special, Nspecial);
}

int main() {
	cin >> n >> root;
	for (int i = 1; i <= n; i++) cin >> w[i];
	for (int i = 1; i < n; i++) {
		int a, b;
		cin >> a >> b;
		v[a].push_back(b);
		v[b].push_back(a);
	}

	long long int res = w[root];
	for (auto c : v[root]) {
		res += f(c, root, root);
	}
	cout << res;
}