#include <iostream>
#define MAXN 1000100
using namespace std;

int parents[MAXN];
int n, m;

void settings() {
	for (int i = 0; i <= n; i++) {
		parents[i] = i;
	}
}

int findP(int i) {
	if (parents[i] == i) return i;
	else return parents[i] = findP(parents[i]);
}

void uniON(int a, int b) {
	int A = findP(a);
	int B = findP(b);

	parents[B] = A;
}

int main() {
	cin.tie(NULL); ios_base::sync_with_stdio(false);
	cin >> n >> m;
	settings();

	for (int i = 0; i < m; i++) {
		int k, a, b;
		cin >> k >> a >> b;

		if (k == 0)
			uniON(a, b);

		else if (k == 1) {
			if (findP(a) == findP(b)) cout << "YES";
			else cout << "NO";
			cout << '\n';
		}
	}
}