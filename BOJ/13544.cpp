#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int N, M, last_ans = 0;
int A[100100];
struct Node {
	Node* left, * right;
	vector<int> v;
}root;

void init(Node* root, int s, int e) {
	if (e - s == 1) {
		root->v.push_back(A[s]);
		return;
	}

	root->left = new Node();
	root->right = new Node();

	int m = (s + e) / 2;
	init(root->left, s, m);
	init(root->right, m, e);
	root->v.resize(root->left->v.size() + root->right->v.size());
	merge(root->left->v.begin(), root->left->v.end(), root->right->v.begin(), root->right->v.end(), root->v.begin());
}

int query(Node* root, int s, int e, int l, int r, int k) {
	if (r <= s or e <= l) return 0;
	if (l <= s and e <= r) return root->v.end() - upper_bound(root->v.begin(), root->v.end(), k);

	int m = (s + e) / 2;
	return query(root->left, s, m, l, r, k) + query(root->right, m, e, l, r, k);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N;
	for (int i = 1; i <= N; i++) cin >> A[i];
	init(&root, 1, N + 1);
	cin >> M;
	for (int i = 1; i <= M; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		a ^= last_ans;
		b ^= last_ans;
		c ^= last_ans;

		last_ans = query(&root, 1, N + 1, a, b + 1, c);
		cout << last_ans << '\n';
	}
}