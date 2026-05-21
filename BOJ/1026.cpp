#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	vector<int> a, b;
	int n, M, r = 0;
	cin >> n;
	M = n;
	while (n-- > 0) {
		int t;
		cin >> t;
		a.push_back(t);
	}
	while (M-- > 0) {
		int t;
		cin >> t;
		b.push_back(t);
	}

	sort(a.begin(), a.end());
	sort(b.begin(), b.end(), greater<int>());

	for (int i = 0; i < a.size(); i++) {
		r += a[i] * b[i];
	}
	cout << r;
}