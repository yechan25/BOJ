#include <iostream>
using namespace std;

int n;
long long int T[100100];

struct Node {
	Node* left = nullptr, * right = nullptr;
	long long int v;
	int i;
}root;

void init(Node* node, int s, int e) {
	if (e - s == 1) {
		node->v = T[s];
		node->i = s;
		return;
	}

	node->left = new Node();
	node->right = new Node();

	int m = (s + e) / 2;
	init(node->left, s, m);
	init(node->right, m, e);
	if (node->left->v <= node->right->v) {
		node->v = node->left->v;
		node->i = node->left->i;
	}
	else {
		node->v = node->right->v;
		node->i = node->right->i;
	}
}

pair<int, long long int> query(Node* node, int s, int e, int l, int r) {
	if (r <= s or e <= l) return { -1, 1e18 };
	if (l <= s and e <= r) return { node->i, node->v } ;

	int m = (s + e) / 2;
	pair<int, long long int> p1 = query(node->left, s, m, l, r), p2 = query(node->right, m, e, l, r);
	if (p1.second <= p2.second) return p1;
	else return p2;
}

long long int max_area(int s, int e) {
	if (s >= e) return -1;
	if (e - s == 1) return T[s];

	// 구간 [s, e)에서 최대 넓이를 출력한다.
	pair<int, long long int> temp = query(&root, 0, n, s, e);

	long long int res = temp.second * (e - s);
	res = max(res, max_area(s, temp.first));
	res = max(res, max_area(temp.first + 1, e));
	return res;
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;
	for (int i = 0; i < n; i++) cin >> T[i];
	init(&root, 0, n);

	
	cout << max_area(0, n);
}