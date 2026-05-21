#include <iostream>
using namespace std;

int N, M;
int A[100100];
struct Node {
	Node* left = nullptr, * right = nullptr;
	int odd, eve;
}root;

void init(Node* root, int s, int e) {
	if (e - s == 1) {
		if (A[s] % 2 == 0) root->eve = 1;
		else root->odd = 1;
		return;
	}

	root->left = new Node();
	root->right = new Node();

	int m = (s + e) / 2;
	init(root->left, s, m);
	init(root->right, m, e);

	root->eve = root->left->eve + root->right->eve;
	root->odd = root->left->odd + root->right->odd;
}

void update(Node* root, int s, int e, int i, int v) {
	if (e - s == 1) {
		if (A[i] % 2 == 0) root->eve -= 1;
		else root->odd -= 1;
		A[i] = v;
		if (v % 2 == 0) root->eve += 1;
		else root->odd += 1;
		return;
	}

	int m = (s + e) / 2;
	if (i < m) update(root->left, s, m, i, v);
	else update(root->right, m, e, i, v);

	root->eve = root->left->eve + root->right->eve;
	root->odd = root->left->odd + root->right->odd;
}

pair<int, int> query(Node* root, int s, int e, int l, int r) {
	if (r <= s or e <= l) return { 0, 0 };
	if (l <= s and e <= r) return { root->odd, root->eve };

	int m = (s + e) / 2;
	pair<int, int> p1 = query(root->left, s, m, l, r), p2 = query(root->right, m, e, l, r);
	return { p1.first + p2.first, p1.second + p2.second };
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N;
	for (int i = 1; i <= N; i++) cin >> A[i];
	init(&root, 1, N + 1);
	cin >> M;
	for (int i = 0; i < M; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		if (a == 1) update(&root, 1, N + 1, b, c);
		else {
			pair<int, int> temp = query(&root, 1, N + 1, b, c + 1);
			if (a == 2) cout << temp.second;
			else cout << temp.first;
			cout << '\n';
		}
	}
}