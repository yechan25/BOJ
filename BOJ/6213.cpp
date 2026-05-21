#include <iostream>
using namespace std;

int N, Q;
int A[50500], min_[50500 * 4], max_[50500 * 4];

void init(int node, int s, int e) {
	if (e - s == 1) {
		min_[node] = max_[node] = A[s];
		return;
	}

	int m = (s + e) / 2;
	init(node * 2, s, m);
	init(node * 2 + 1, m, e);
	min_[node] = min(min_[node * 2], min_[node * 2 + 1]);
	max_[node] = max(max_[node * 2], max_[node * 2 + 1]);
}

pair<int, int> query(int node, int s, int e, int l, int r) {
	if (r <= s or e <= l) return { 2147483647, -2147483648 };
	if (l <= s and e <= r) return { min_[node], max_[node] };

	int m = (s + e) / 2;
	pair<int, int> p1 = query(node * 2, s, m, l, r), p2 = query(node * 2 + 1, m, e, l, r), res = { 0, 0 };
	res.first = min(p1.first, p2.first), res.second = max(p1.second, p2.second);
	return res;
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N >> Q;
	for (int i = 1; i <= N; i++) cin >> A[i];
	init(1, 1, N + 1);
	for (int i = 0; i < Q; i++) {
		int a, b;
		cin >> a >> b;
		pair<int, int> temp = query(1, 1, N + 1, a, b + 1);
		cout << temp.second - temp.first << '\n';
	}
}