#include <iostream>
using namespace std;

int N, M;
long long int A[1000100];
struct Node {
	Node* left = nullptr, * right = nullptr;
	long long int sum_;
}root;

void init(Node* root, int s, int e) {
	if (e - s == 1) {
		root->sum_ = A[s];
		return;
	}

	root->left = new Node();
	root->right = new Node();

	int m = (s + e) / 2;
	init(root->left, s, m);
	init(root->right, m, e);
	root->sum_ = root->left->sum_ + root->right->sum_;
}

void update(Node* root, int s, int e, int i, int v) {
	if (e - s == 1) {
		root->sum_ = (long long int)v;
		return;
	}

	int m = (s + e) / 2;
	if (i < m) update(root->left, s, m, i, v);
	else update(root->right, m, e, i, v);
	root->sum_ = root->left->sum_ + root->right->sum_;
}

long long int query(Node* root, int s, int e, int l, int r) {
	if (r <= s or e <= l) return 0;
	if (l <= s and e <= r) return root->sum_;

	int m = (s + e) / 2;
	return query(root->left, s, m, l, r) + query(root->right, m, e, l, r);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N >> M;
	for (int i = 1; i <= N; i++) A[i] = 0;
	init(&root, 1, N + 1);
	for (int i = 0; i < M; i++) {
		long long int a, b, c;
		cin >> a >> b >> c;
		if (a == 0) {
			if (b > c) swap(b, c);
			cout << query(&root, 1, N + 1, b, c + 1) << '\n';
		}
		else if (a == 1) {
			update(&root, 1, N + 1, b, c);
		}
	}
}