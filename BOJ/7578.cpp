#include <iostream>
#include <map>
using namespace std;

int N;
struct Node {
	Node* left = nullptr, * right = nullptr;
	int v;
}root;
map<int, int> map_;

void init(Node* root, int s, int e) {
	if (e - s == 1) {
		root->v = 0;
		return;
	}

	root->left = new Node();
	root->right = new Node();

	int m = (s + e) / 2;
	init(root->left, s, m);
	init(root->right, m, e);
}

void update(Node* root, int s, int e, int i) {
	if (e - s == 1) {
		root->v = 1;
		return;
	}

	int m = (s + e) / 2;
	if (i < m) update(root->left, s, m, i);
	else update(root->right, m, e, i);
	root->v = root->left->v + root->right->v;
}

int query(Node* root, int s, int e, int l, int r) {
	if (r <= s or l >= e) return 0;
	if (l <= s and e <= r) return root->v;
	
	int m = (s + e) / 2;
	return query(root->left, s, m, l, r) + query(root->right, m, e, l, r);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N;
	for (int i = 0; i < N; i++) {
		int temp;
		cin >> temp;
		map_[temp] = i;
	}
	init(&root, 0, N);
	long long int r = 0;
	for (int i = 0; i < N; i++) {
		int temp;
		cin >> temp;
		update(&root, 0, N, map_[temp]);
		r += 0LL + query(&root, 0, N, map_[temp] + 1, N);
	}
	cout << r;
}