#include <iostream>
#include <algorithm>
#include <set>
using namespace std;

int main() {
	int n;
	set<int> s;
	cin.tie(NULL);
	cout.tie(NULL);
	cin >> n;
	for (int i = 0; i < n; i++) {
		int t;
		cin >> t;
		s.insert(t);
	}

	for (int i : s) {
		cout << i << '\n';
	}
}