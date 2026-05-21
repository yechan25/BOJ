#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> v;

bool f(int t) {
	if (t == 1) return false;
	for (int i = 2; i * i <= t; i++) {
		if (t % i == 0) return false;
	}
	return true;
}

int s(vector<int> v) {
	int r = 0;
	for (int i : v) r += i;
	return r;
}

int main() {
	int m, n;
	cin >> m >> n;
	for (int i = m; i <= n; i++) if (f(i)) v.push_back(i);
	if (v.empty()) cout << -1;
	else cout << s(v) << '\n' << v[0];
}