#include <iostream>
using namespace std;

int N, M;
int seg[400400];
bool lazy[400400];

void push(int node, int s, int e) {
	if (lazy[node]) {
		seg[node] = (e - s) - seg[node];
		if (e - s != 1) {
			lazy[node * 2] = !lazy[node * 2];
			lazy[node * 2 + 1] = !lazy[node * 2 + 1];
		}
		lazy[node] = false;
	}
}

void update(int node, int s, int e, int l, int r) {
	push(node, s, e);
	if (r <= s or e <= l) return;
	if (l <= s and e <= r) {
		lazy[node] = true;
		push(node, s, e);
		return;
	}

	int m = (s + e) / 2;
	update(node * 2, s, m, l, r);
	update(node * 2 + 1, m, e, l, r);
	seg[node] = seg[node * 2] + seg[node * 2 + 1];
}

int query(int node, int s, int e, int l, int r) {
	push(node, s, e);
	if (r <= s or e <= l) return 0;
	if (l <= s and e <= r) return seg[node];

	int m = (s + e) / 2;
	return query(node * 2, s, m, l, r) + query(node * 2 + 1, m, e, l, r);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N >> M;
	for (int i = 0; i < M; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		if (a == 0) {
			update(1, 1, N + 1, b, c + 1);
		}
		else cout << query(1, 1, N + 1, b, c + 1) << '\n';
	}
}