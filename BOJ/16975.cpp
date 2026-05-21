#include <iostream>
using namespace std;

int N, M;
long long int A[400400], seg[400400], lazy[400400];

void init(int node, int s, int e) {
	if (e - s == 1) {
		seg[node] = A[s];
		return;
	}
	int m = (s + e) / 2;
	init(node * 2, s, m);
	init(node * 2 + 1, m, e);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

void push(int node, int s, int e) {
	if (lazy[node] != 0) {
		seg[node] += (e - s) * lazy[node];
		if (e - s != 1) {
			lazy[node * 2] += lazy[node];
			lazy[node * 2 + 1] += lazy[node];
		}
		lazy[node] = 0;
		return;
	}
}

void update(int node, int s, int e, int l, int r, int d) {
	push(node, s, e);
	if (r <= s or e <= l) return;
	if (l <= s and e <= r) {
		lazy[node] += d;
		push(node, s, e);
		return;
	}

	int m = (s + e) / 2;
	update(node * 2, s, m, l, r, d);
	update(node * 2 + 1, m, e, l, r, d);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

long long int query(int node, int s, int e, int i) {
	push(node, s, e);
	if (e - s == 1) return seg[node];

	int m = (s + e) / 2;
	if (i < m) return query(node * 2, s, m, i);
	else return query(node * 2 + 1, m, e, i);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N;
	for (int i = 1; i <= N; i++) cin >> A[i];
	init(1, 1, N + 1);
	cin >> M;
	for (int i = 0; i < M; i++) {
		int a;
		cin >> a;
		if (a == 1) {
			int b, c, d;
			cin >> b >> c >> d;
			update(1, 1, N + 1, b, c + 1, d);
		}
		else {
			int b;
			cin >> b;
			cout << query(1, 1, N + 1, b) << '\n';
		}
	}
}