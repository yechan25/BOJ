#include <iostream>
using namespace std;

// 뒤치기: b
// 앞치기: a

int v[100'100], a[100'100], b[100'100];
int n;

int main() {
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> v[i];
	}

	a[1] = v[1];
	b[n] = v[n];
	int MAX = a[1];
	for (int i = 2; i <= n; i++) {
		a[i] = max(a[i - 1] + v[i], v[i]);
		b[n - i + 1] = max(b[n - i + 2] + v[n - i + 1], v[n - i + 1]);
		MAX = max(MAX, a[i]);
	}

	// 1과 3, 2와 4, ..., n - 2와 n
	for (int i = 1; i <= n - 2; i++) {
		MAX = max(MAX, a[i] + b[i + 2]);
	}

	cout << MAX;
}