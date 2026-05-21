#include <iostream>
using namespace std;

int N;
int v[100100];

struct Node {
	Node* left = nullptr, * right = nullptr;
	long long int min_, max_;
}root;

void init(Node* root, int s, int e) {
	if (e - s == 1) {
		root->min_ = root->max_ = v[s];
		return;
	}

	root->left = new Node();
	root->right = new Node();

	int m = (s + e) / 2;
	init(root->left, s, m);
	init(root->right, m, e);

	root->max_ = max(root->left->max_, root->right->max_);
	root->min_ = min(root->left->min_, root->right->min_);
}

void update(Node* root, int s, int e, int i, int v) {
	if (e - s == 1) {
		root->min_ = v;
		root->max_ = v;
		return;
	}

	int m = (s + e) / 2;
	if (i < m) update(root->left, s, m, i, v);
	else update(root->right, m, e, i, v);
	
	root->min_ = min(root->left->min_, root->right->min_);
	root->max_ = max(root->left->max_, root->right->max_);
}

pair<long long int, long long int> query(Node* node, int s, int e, int l, int r) {
	if (r <= s or l >= e) return { 1234567890, -1234567890 };
	if (l <= s and r >= e) return { node->min_, node->max_ };

	int m = (s + e) / 2;
	pair<long long int, long long int> p1 = query(node->left, s, m, l, r), p2 = query(node->right, m, e, l, r);

	return { min(p1.first, p2.first), max(p1.second, p2.second) };
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	int m;
	cin >> N >> m;
	for (int i = 1; i <= N; i++) {
		cin >> v[i];
	}
	init(&root, 1, N + 1);
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		pair<long long int, long long int> temp = query(&root, 1, N + 1, a, b + 1);
		cout << temp.first << " " << temp.second << '\n';
	}
}