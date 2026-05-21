#include <iostream>
#include <vector>
using namespace std;

int n;
int root;
vector<int> v[60];
vector<int> p(60);

int leaves = 0;

void dfs(int i) {
	// v[i]가 빈다면 leaves++;
	if (v[i].empty()) leaves++;
	else {
		for (int p : v[i]) dfs(p);
	}
}

int main() {
	cin >> n;
	for (int i = 0; i < n; i++) cin >> p[i];

	int cut;
	cin >> cut;

	// cut이 있는 부모에게서 cut 제거
	for (int i = 0; i < n; i++) {
		if (p[i] == -1) root = i;
		else if (i == cut) continue;
		else v[p[i]].push_back(i);
	}

	if (root == cut) {
		cout << 0;
		return 0;
	}

	dfs(root);
	cout << leaves;
	return 0;
}