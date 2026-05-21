#include <iostream>
#include <vector>
using namespace std;

int n, root, q;
vector<int> v[100010];
vector<int> childNum(100010, 0);
bool visited[100010];

void findChildNum(int i) {
	visited[i] = true;

	for (int j : v[i]) {
		if (visited[j]) continue;
		findChildNum(j);
		childNum[i] += childNum[j] + 1;
	}
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> root >> q;
	for (int i = 0; i < n - 1; i++) {
		int a, b;
		cin >> a >> b;
		v[a].push_back(b);
		v[b].push_back(a);
	}

	findChildNum(root);

	for (int i = 0; i < q; i++) {
		int temp;
		cin >> temp;
		cout << childNum[temp] + 1 << '\n';
	}
}