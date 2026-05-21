#include <iostream>
using namespace std;

int N, Q;
long long int v[100100];
struct Node {
	Node* left = nullptr, * right = nullptr;
	long long int sum_;
}root;

void init(Node* root, int s, int e) {
	if (e - s == 1) {
		root->sum_ = v[s];
		return;
	}

	root->left = new Node();
	root->right = new Node();

	int m = (s + e) / 2;
	init(root->left, s, m);
	init(root->right, m, e);
	root->sum_ = (root->left->sum_ + root->right->sum_);
}

void update(Node* root, int s, int e, int i, int v) {
	if (e - s == 1) {
		root->sum_ = v;
		return;
	}

	int m = (s + e) / 2;
	if (i < m) update(root->left, s, m, i, v);
	else update(root->right, m, e, i, v);
	root->sum_ = (root->left->sum_) + (root->right->sum_);
}

long long int query(Node* root, int s, int e, int l, int r) {
	if (r <= s or e <= l) return 0;
	if (l <= s and e <= r) return root->sum_;

	int m = (s + e) / 2;
	return query(root->left, s, m, l, r) + query(root->right, m, e, l, r);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N >> Q;
	for (int i = 0; i < N; i++) cin >> v[i];
	init(&root, 0, N);
	for (int i = 0; i < Q; i++) {
		int x, y, a, b;
		cin >> x >> y >> a >> b;
		cout << query(&root, 0, N, min(x - 1, y - 1), max(x, y)) << '\n';
		update(&root, 0, N, a - 1, b);
	}
}