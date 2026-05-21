#include <iostream>
#define mod 1'000'000'007
using namespace std;

long long int v[1000100];
int N, M, K;

struct Node {
	Node* left = nullptr, * right = nullptr;
	long long int prod;
}root;

void init(Node* node, int s, int e) {
	if (e - s == 1) {
		node->prod = v[s];
		return;
	}

	node->left = new Node();
	node->right = new Node();
	
	int m = (s + e) / 2;
	init(node->left, s, m);
	init(node->right, m, e);
	node->prod = (node->left->prod * node->right->prod) % mod;
}

void update(Node* node, int s, int e, int i, int v) {
	if (e - s == 1) {
		node->prod = v;
		return;
	}

	int m = (s + e) / 2;
	if (i < m) update(node->left, s, m, i, v);
	else update(node->right, m, e, i, v);

	node->prod = (node->left->prod * node->right->prod) % mod;
}

long long int query(Node* node, int s, int e, int l, int r) {
	if (r <= s or l >= e) return 1;
	else if (l <= s and r >= e) return node->prod;

	int m = (s + e) / 2;
	return ((query(node->left, s, m, l, r) % mod) * (query(node->right, m, e, l, r) % mod)) % mod;
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N >> M >> K;
	for (int i = 1; i <= N; i++) {
		cin >> v[i];
	}
	init(&root, 1, N + 1);

	for (int i = 0; i < M + K; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		if (a == 1) {
			update(&root, 1, N + 1, b, c);
		}
		else if (a == 2) {
			cout << query(&root, 1, N + 1, b, c + 1) % mod << '\n';
		}
	}
}