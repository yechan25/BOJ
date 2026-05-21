#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
	00 00 00 00 00

	07 00 00 00 00
	00 00 00 00 00
	07 00 00 00 00

	03 08 00 00 00
	07 00 00 00 00
	10 15 00 00 00

	08 01 00 00 00
	10 15 00 00 00
	18 16 15 00 00

	02 07 04 04 00
	18 16 15 00 00
	25 23 19 19 00

	04 05 02 06 05
	25 23 19 19 00
	30 28 25 25 24

	v[i] += max(t[i], t[i + 1])
*/

int main() {
	int n;
	cin >> n;

	vector<int> v(n + 5, 0), t(n + 5, 0);

	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < i; j++) cin >> t[j];
		vector<int> q = v;
		q[0] = v[0] + t[0];
		if (i > 1) q[i - 1] = v[i - 2] + t[i - 1];
		for (int j = 1; j < i - 1; j++) q[j] = max(v[j - 1], v[j]) + t[j];
		v = q;
	}

	sort(v.begin(), v.end(), greater<int>());
	cout << v[0];
}