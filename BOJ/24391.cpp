#include <iostream>
using namespace std;

int n, m;
int v[100010];

int findP(int i) {
	if (v[i] == i) return i;
	else return v[i] = findP(v[i]);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m;

	for (int i = 1; i <= n; i++) v[i] = i;
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		int A = findP(a), B = findP(b);
		v[A] = B;
	}

	int x, res = 0;
	cin >> x;
	int past = findP(x);

	for (int i = 1; i < n; i++) {
		int temp;
		cin >> temp;

		if (findP(temp) != past) {
			res++;
			past = findP(temp);
		}
	}

	cout << res;
}