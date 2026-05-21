#include <iostream>
using namespace std;

int n;
int v[1000100]; // v[i]: i번째로 맛있는 사탕의 수

// query: [i, j) 구간의 사탕 수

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
	root->sum_ = root->left->sum_ + root->right->sum_;
}

void update(Node* root, int s, int e, int i, int val) {
	if (e - s == 1) {
		root->sum_ += val;
		v[i] += val;
		return;
	}

	int m = (s + e) / 2;
	if (i < m) update(root->left, s, m, i, val);
	else update(root->right, m, e, i, val);

	root->sum_ = root->left->sum_ + root->right->sum_;
}

long long int query(Node* root, int s, int e, int l, int r) {
	if (r <= s or e <= l) return 0;
	if (l <= s and e <= r) return root->sum_;

	int m = (s + e) / 2;
	return query(root->left, s, m, l, r) + query(root->right, m, e, l, r);
}

int ans(int s, int e, int k) {
	if (e - s == 1) {
		return s;
	}
	// 구간 [s, e)에서 k번째 값을 반환
	int m = (s + e) / 2;
	long long int sum_ = query(&root, 1, 1000100, s, m);
	if (k <= sum_) {
		// k번째 값은 구간 [s, m)에 있따
		return ans(s, m, k);
	}
	else {
		// k번째 값은 구간 [m, e)에 있따
		return ans(m, e, k - sum_);
	}
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;
	init(&root, 0, 1000100);
	for (int i = 0; i < n; i++) {
		int a;
		cin >> a;
		if (a == 2) {
			int b, c;
			cin >> b >> c;
			update(&root, 1, 1000100, b, c);
		}
		else if (a == 1) {
			int b;
			cin >> b;
			int k = ans(1, 1000100, b);
			cout << k << '\n';
			update(&root, 1, 1000100, k, -1);
		}
	}
}