#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	vector<int> v;
	int t;
	int s = 0;

	for (int i = 0; i < 5; i++) {
		cin >> t;
		v.push_back(t);
		s += t;
	}
	sort(v.begin(), v.end());
	cout << s / 5 << endl << v[2];
}