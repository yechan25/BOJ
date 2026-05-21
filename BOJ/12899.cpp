#include <iostream>
using namespace std;

int N;
long long int seg[8000800];

void update(int node, int s, int e, int i, int v) {
	if (e - s == 1) {
		seg[node] += v;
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

long long int ans(int node, int s, int e, int k) { // k번째 작은 수를 반환한다.
	if (e - s == 1) {
		return s;
	}

	int m = (s + e) / 2;
	long long int sum_ = seg[node * 2];
	if (k <= sum_) return ans(node * 2, s, m, k);
	else return ans(node * 2 + 1, m, e, k - sum_);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N;
	for (int i = 0; i < N; i++) {
		int T, S;
		cin >> T >> S;
		if (T == 1) update(1, 1, 2000200, S, 1);
		else {
			long long int temp = ans(1, 1, 2000200, S);
			cout << temp << '\n';
			update(1, 1, 2000200, temp, -1);
		}
	}
}