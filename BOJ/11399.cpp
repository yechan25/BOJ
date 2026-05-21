#include <iostream>
#include <set>
using namespace std;

int main() {
	multiset<int> s;
	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		int t;
		cin >> t;
		s.insert(t);
	}

	int k = 0;

	for (multiset<int>::iterator iter = s.begin(); iter != s.end(); iter++) {
		k += *iter * n--;
	}

	cout << k;
}