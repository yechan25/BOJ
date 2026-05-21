#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	vector<int> v;
	int n, m;

	cin >> n >> m;
	v.push_back(0);
	for (int i = 1; i <= n; i++) v.push_back(i);

	for (int i = 0; i < m; i++) {
		int x, y;
		cin >> x >> y;

		vector<int> r;
		for (int j = x; j <= y; j++) r.push_back(v[j]);

		vector<int> t;
		for (vector<int>::reverse_iterator riter = r.rbegin(); riter < r.rend(); riter++) {
			t.push_back(*riter);
		}

		int qq = 0;
		for (int j = x; j <= y; j++) {
			v[j] = t[qq];
			qq++;
		}
	}
	
	for (int i = 1; i <= n; i++) cout << v[i] << " ";
}