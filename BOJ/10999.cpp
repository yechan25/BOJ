#include <iostream>
using namespace std;

int N, M, K;
long long int A[1000100];
long long int seg[4000400], lazy[4000400];
struct Node {
	Node* left = nullptr, * right = nullptr;
	long long int sum_, lazy;
}root;

void init(Node* node, int s, int e) {
	if (e - s == 1) {
		node->sum_ = A[s];
		node->lazy = 0;
		return;
	}

	node->left = new Node();
	node->right = new Node();

	int m = (s + e) / 2;
	init(node->left, s, m);
	init(node->right, m, e);
	node->sum_ = node->left->sum_ + node->right->sum_;
	node->lazy = 0;
}

void push(Node* node, int s, int e) {
	if (node->lazy != 0) {
		node->sum_ += (e - s) * node->lazy;
		if (e - s != 1) {
			node->left->lazy += node->lazy;
			node->right->lazy += node->lazy;
		}
		node->lazy = 0;
	}
}

void update_range(Node* node, int s, int e, int l, int r, long long int v) {
	push(node, s, e);
	if (r <= s or e <= l) return;
	if (l <= s and e <= r) {
		node->sum_ += (e - s) * v;
		if (e - s != 1) {
			node->left->lazy += v;
			node->right->lazy += v;
		}
		return;
	}

	int m = (s + e) / 2;
	update_range(node->left, s, m, l, r, v);
	update_range(node->right, m, e, l, r, v);
	node->sum_ = node->left->sum_ + node->right->sum_;
}

long long int query(Node* node, int s, int e, int l, int r) {
	push(node, s, e);
	if (r <= s or e <= l) return 0;
	if (l <= s and e <= r) return node->sum_;

	int m = (s + e) / 2;
	return query(node->left, s, m, l, r) + query(node->right, m, e, l, r);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N >> M >> K;
	for (int i = 1; i <= N; i++) cin >> A[i];
	init(&root, 1, N + 1);
	for (int i = 0; i < M + K; i++) {
		int a;
		cin >> a;
		if (a == 1) {
			long long int b, c, d;
			cin >> b >> c >> d;
			if (b > c) swap(b, c);
			update_range(&root, 1, N + 1, b, c + 1, d);
		}
		if (a == 2) {
			long long int b, c;
			cin >> b >> c;
			if (b > c) swap(b, c);
			cout << query(&root, 1, N + 1, b, c + 1) << '\n';
		}
	}
}