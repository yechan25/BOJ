#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int N, M;
struct Node {
	Node* left, * right;
	vector<int> v;
}root;
int v[100100];

void init(Node* node, int s, int e) {
	if (e - s == 1) {
		node->v.push_back(v[s]);
		return;
	}

	node->left = new Node();
	node->right = new Node();

	int m = (s + e) / 2;
	init(node->left, s, m);
	init(node->right, m, e);
	node->v.resize(node->left->v.size() + node->right->v.size());
	merge(node->left->v.begin(), node->left->v.end(), node->right->v.begin(), node->right->v.end(), node->v.begin());
}

int query(Node* node, int s, int e, int l, int r, int k) {
	if (r <= s or e <= l) return 0;
	if (l <= s and e <= r) {
		return node->v.end() - upper_bound(node->v.begin(), node->v.end(), k);
	}

	int m = (s + e) / 2;
	return query(node->left, s, m, l, r, k) + query(node->right, m, e, l, r, k);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N;
	for (int i = 1; i <= N; i++) cin >> v[i];
	init(&root, 1, N + 1);
	cin >> M;
	for (int i = 0; i < M; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		cout << query(&root, 1, N + 1, a, b + 1, c) << '\n';
	}
}