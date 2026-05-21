#include <iostream>
using namespace std;

int N, M;
int v[1000100];
struct Node {
	Node* left = nullptr, * right = nullptr;
	int max_;
}root;

void init(Node* root, int s, int e) {
	if (e - s == 1) {
		root->max_ = v[s];
		return;
	}

	root->left = new Node();
	root->right = new Node();

	int m = (s + e) / 2;
	init(root->left, s, m);
	init(root->right, m, e);
	root->max_ = max(root->left->max_, root->right->max_);
}

void update(Node* node, int s, int e, int i, int val) {
	if (e - s == 1) {
		node->max_ = val;
		return;
	}

	int m = (s + e) / 2;
	if (i < m) update(node->left, s, m, i, val);
	else update(node->right, m, e, i, val);
	node->max_ = max(node->left->max_, node->right->max_);
}

int query(Node* node, int s, int e, int l, int r) {
	if (r <= s or e <= l) return -1;
	if (l <= s and e <= r) return node->max_;

	int m = (s + e) / 2;
	return max(query(node->left, s, m, l, r), query(node->right, m, e, l, r));
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N >> M;
	for (int i = 1; i <= N; i++) cin >> v[i];
	init(&root, 1, N + 1);
	
	int start = 1, end = 2 * M;
	do {
		cout << query(&root, 1, N + 1, start++, end++) << ' ';
	} while (end <= N + 1);
}