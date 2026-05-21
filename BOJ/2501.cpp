#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> findP(int n) {
	vector<int> r;
	for (int i = 1; i * i <= n; i++) {
		if (n % i == 0) {
			if (i * i == n) r.push_back(i);
			else {
				r.push_back(i);
				r.push_back(n / i);
			}
		}
	}
	sort(r.begin(), r.end(), less<int>());
	return r;
}

int main() {
	int n, k;
	vector<int> v;

	cin >> n >> k;
	v = findP(n);

	if (k > v.size()) cout << "0";
	else cout << v[k - 1];
}