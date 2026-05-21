#include <iostream>
#include <vector>
using namespace std;

struct node {
	long long int s, e, v;
	node* left = nullptr, * right = nullptr;
}root;

int M, N, K;
vector<long long int> v;

void f(node* n, int s, int e) { // 구간 [s, e)
	if (e - s == 1) {
		n->s = s;
		n->e = e;
		n->v = 0LL + v[s];
		return;
	}

	if (n->left == nullptr) n->left = new node();
	if (n->right == nullptr) n->right = new node();

	int m = (s + e) / 2;
	f(n->left, s, m);
	f(n->right, m, e);
	n->v = n->left->v + n->right->v;
	n->s = s;
	n->e = e;
}

void update(node* n, int s, int e, int b, long long int c) {
	if (e - s == 1) {
		v[b] = c;
		n->v = c;
		return;
	}

	int m = (s + e) / 2;
	// 1. b가 [s, m)에 있는 경우
	if (b < m) update(n->left, s, m, b, c);
	else update(n->right, m, e, b, c);
	n->v = n->left->v + n->right->v;
}

long long int query(node* n, int s, int e, int l, int r) {
	if (r <= s or l >= e) return 0;
	if (l <= s and r >= e) return n->v;

	int m = (s + e) / 2;
	return query(n->left, s, m, l, r) + query(n->right, m, e, l, r);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N >> M >> K;
	for (int i = 0; i < N; i++) {
		long long int temp;
		cin >> temp;
		v.push_back(temp);
	}

	f(&root, 0, N);

	for (int i = 0; i < M + K; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		if (a == 1) {
			update(&root, 0, N, --b, c);
		}
		else if (a == 2) {
			cout << query(&root, 0, N, --b, c) << '\n';
		}
	}
}