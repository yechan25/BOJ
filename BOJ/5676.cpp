#include <iostream>
using namespace std;

int N, K;
int X[100100], seg[100100];

// 양수: 1
// 음수: -1

// 양수양수: 1
// 음수음수: 1
// 양수음수: 0
// 음수양수: 0

void init(int node, int s, int e) {
	if (e - s == 1) {
		seg[node] = X[s];
		return;
	}

	int m = (s + e) / 2;
	init(node * 2, s, m);
	init(node * 2 + 1, m, e);
	seg[node] = seg[node * 2] * seg[node * 2 + 1];
}

void update(int node, int s, int e, int i, int v) {
	if (e - s == 1) {
		if (v == 0) seg[node] = 0;
		else if (v > 0) seg[node] = 1;
		else seg[node] = -1;
		return;
	}

	int m = (s + e) / 2;
	if (i < m) update(node * 2, s, m, i, v);
	else update(node * 2 + 1, m, e, i, v);
	seg[node] = seg[node * 2] * seg[node * 2 + 1];
}

int query(int node, int s, int e, int l, int r) {
	if (r <= s or e <= l) return 1;
	if (l <= s and e <= r) return seg[node];

	int m = (s + e) / 2;
	return query(node * 2, s, m, l, r) * query(node * 2 + 1, m, e, l, r);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	
	while (cin >> N >> K) {
		for (int i = 1; i <= N; i++) {
			int temp;
			cin >> temp;
			if (temp == 0) X[i] = 0;
			else if (temp > 0) X[i] = 1;
			else X[i] = -1;
		}
		init(1, 1, N + 1);

		for (int i = 0; i < K; i++) {
			char c;
			cin >> c;
			if (c == 'C') {
				int i, v;
				cin >> i >> v;
				update(1, 1, N + 1, i, v);
			}
			else {
				int a, b;
				cin >> a >> b;
				int q = query(1, 1, N + 1, a, b + 1);
				if (q == 0) cout << 0;
				else if (q == 1) cout << "+";
				else cout << "-";
			}
		}
		cout << '\n';
	}
}