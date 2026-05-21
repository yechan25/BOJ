#include <iostream>
using namespace std;

int N, M;
struct Node {
	Node* left = nullptr, * right = nullptr;
	long long int min;
}root;
int v[100100];

int mins[400400];

void init(int node, int s, int e) {
	if (e - s == 1) {
		mins[node] = v[s];
		return;
	}

	int left = node * 2;
	int right = node * 2 + 1;

	int m = (s + e) / 2;
	init(left, s, m);
	init(right, m, e);
	mins[node] = min(mins[left], mins[right]);
}

void update(int node, int s, int e, int i, int v) {
	if (e - s == 1) {
		mins[node] = mins[s];
		return;
	}

	int left = node * 2;
	int right = node * 2 + 1;

	int m = (s + e) / 2;
	if (i < m) update(left, s, m, i, v);
	else update(right, m, e, i, v);
	mins[node] = min(mins[left], mins[right]);
}

long long int query(int node, int s, int e, int l, int r) {
	if (r <= s or l >= e) return 1e18;
	if (l <= s and r >= e) return mins[node];

	int left = node * 2;
	int right = node * 2 + 1;
	int m = (s + e) / 2;

	return min(query(left, s, m, l, r), query(right, m, e, l, r));
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N >> M;
	for (int i = 1; i <= N; i++) cin >> v[i];
	init(1, 1, N + 1);

	for (int i = 0; i < M; i++) {
		int a, b;
		cin >> a >> b;
		cout << query(1, 1, N + 1, a, b + 1) << '\n';
	}
}