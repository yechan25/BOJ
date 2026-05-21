#include <iostream>
using namespace std;

int N, M;
long long int A[1000100], seg[4000400]; // seg[i]: i노드에서 뭐시기 저시기

void update(int node, int s, int e, int i, long long int v) {
	if (e - s == 1) {
		A[i] = v;
		seg[node] = v;
		return;
	}

	int m = (s + e) / 2;
	if (i < m) update(node * 2, s, m, i, v);
	else update(node * 2 + 1, m, e, i, v);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

long long int query(int node, int s, int e, int l, int r) {
	if (r <= s or e <= l) return 0;
	if (l <= s and e <= r) return seg[node];

	int m = (s + e) / 2;
	return query(node * 2, s, m, l, r) + query(node * 2 + 1, m, e, l, r);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N >> M;
	for (int i = 0; i < M; i++) {
		long long int a, b, c;
		cin >> a >> b >> c;
		if (a == 1) update(1, 1, N + 1, b, c);
		else cout << query(1, 1, N + 1, b, c + 1) << '\n';
	}
}