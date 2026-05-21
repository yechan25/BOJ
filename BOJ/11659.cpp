#include <iostream>
#include <vector>
using namespace std;

int main() {
	cin.tie(NULL); cout.tie(NULL);
	int n, m;
	cin >> n >> m;
	vector<int> v(n + 10), s(n + 10, 0);
	for (int i = 1; i <= n; i++) {
		cin >> v[i];
		s[i] = v[i] + s[i - 1];
	}

	for (int i = 0; i < m; i++) {
		int f, e;
		cin >> f >> e;
		cout << s[e] - s[f - 1] << '\n';
	}
}