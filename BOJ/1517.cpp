#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;

int N;
struct node {
	node* left = nullptr, * right = nullptr;
	long long int sum;
}root;

void init(node* root, int s, int e) {
	if (e - s == 1) {
		root->sum = 0;
		return;
	}
	root->left = new node();
	root->right = new node();

	int m = (s + e) / 2;
	init(root->left, s, m);
	init(root->right, m, e);
	root->sum = 0;
}

void update(node* root, int s, int e, int i, int v) {
	if (e - s == 1) {
		root->sum += v;
		return;
	}

	int m = (s + e) / 2;
	if (i < m) update(root->left, s, m, i, v);
	else update(root->right, m, e, i, v);
	root->sum = root->left->sum + root->right->sum;
}

long long int query(node* root, int s, int e, int l, int r) {
	if (r <= s or e <= l) return 0;
	if (l <= s and e <= r) return root->sum;

	int m = (s + e) / 2;
	return query(root->left, s, m, l, r) + query(root->right, m, e, l, r);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N;
	vector<int> v1, v2;
	map<int, int> m;

	for (int i = 0; i < N; i++) {
		int temp;
		cin >> temp;
		v1.push_back(temp);
		v2.push_back(temp);
	}
	sort(v2.begin(), v2.end());
	v2.erase(unique(v2.begin(), v2.end()), v2.end());

	for (int i = 0; i < v2.size(); i++) {
		m[v2[i]] = i;
	}
	init(&root, 0, v2.size());

	long long int t = 0;

	for (int i = 0; i < N; i++) {
		// 1. 겹치는 거 세기
		t += query(&root, 0, v2.size(), m[v1[i]] + 1, v2.size());

		// 2. 추가하기
		update(&root, 0, v2.size(), m[v1[i]], 1);
	}
	cout << t;
}