#include <iostream>
#include <vector>
#define left first
#define right second
using namespace std;

vector<pair<int, int>> v(10010);
vector<int> d[10010];
vector<bool> child(10010, false);
int n;
int t = 1;
int root;

void findRoot() {
	for (int i = 1; i <= n; i++) {
		if (!child[i]) {
			root = i;
			return;
		}
	}
}

void dfs(int i, int depth) {
	if (i == -1) return;
	dfs(v[i].left, depth + 1);
	//cout << i << " <" << t << "> " << " [" << depth << "]\n";
	d[depth].push_back(t);
	t++;
	dfs(v[i].right, depth + 1);
}

int main() {
	cin >> n;
	for (int i = 0; i < n; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		v[a].left = b;
		v[a].right = c;

		if (b != -1) child[b] = true;
		if (c != -1) child[c] = true;
	}
	
	findRoot();
	dfs(root, 1);

	vector<int> dalryuck;
	for (int i = 1; d[i].size() > 0; i++) {
		dalryuck.push_back(d[i][d[i].size() - 1] - d[i][0] + 1);
	}

	int x = -1;
	int index = 0;
	int temp = 1;
	for (int i : dalryuck) {
		if (i > x) {
			x = i;
			index = temp;
		}
		temp++;
	}
	cout << index << " " << x;
}