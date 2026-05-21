#include <iostream>
using namespace std;

int v[100100];
int N;

struct Node {
	Node* left = nullptr, * right = nullptr;
	int v, index; // 가장 작은 값은 v이며 그 인덱스는 index이다.
}root;

void init(Node* node, int s, int e) {
	if (e - s == 1) {
		node->v = v[s];
		node->index = s;
		return;
	}

	if (node->left == nullptr) node->left = new Node();
	if (node->right == nullptr) node->right = new Node();

	int m = (s + e) / 2;
	init(node->left, s, m);
	init(node->right, m, e);

	if (node->left->v <= node->right->v) {
		node->v = node->left->v;
		node->index = node->left->index;
	}
	else {
		node->v = node->right->v;
		node->index = node->right->index;
	}
}

void update(Node* node, int s, int e, int i, int p) {
	if (e - s == 1) {
		node->v = p;
		return;
	}

	int m = (s + e) / 2;
	if (i < m) update(node->left, s, m, i, p);
	else update(node->right, m, e, i, p);

	if (node->left->v <= node->right->v) {
		node->v = node->left->v;
		node->index = node->left->index;
	}
	else {
		node->v = node->right->v;
		node->index = node->right->index;
	}
}

pair<int, long long int> query(Node* node, int s, int e, int l, int r) {
	if (r <= s or l >= e) return { -1, 1234567890 };
	if (l <= s and r >= e) return { node->index, node->v };

	int m = (s + e) / 2;
	pair<int, long long int> p1 = query(node->left, s, m, l, r), p2 = query(node->right, m, e, l, r);
	if (p1.second <= p2.second) return { p1.first, p1.second };
	else return { p2.first, p2.second };
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N;
	for (int i = 0; i < N; i++) cin >> v[i];
	init(&root, 0, N);
	int m;
	cin >> m;
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		if (a == 1) {
			update(&root, 0, N, b - 1, c);
		}
		else if (a == 2) {
			cout << query(&root, 0, N, b - 1, c).first + 1 << '\n';
		}
	}
}