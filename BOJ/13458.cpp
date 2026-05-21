#include <iostream>
#include <vector>
using namespace std;

int main() {
	long long int n, b, c, r = 0;
	vector<int> a;
	cin >> n;
	for (int i = 0; i < n; i++) {
		int t;
		cin >> t;
		a.push_back(t);
	}

	cin >> b >> c;
	for (int i = 0; i < n; i++) {
		if (a[i] - b <= 0) {
			r += 1; 
			continue;
		}
		r += 1 + ((a[i] - b) / c);
		if ((a[i] - b) % c != 0) r += 1;
	}
	cout << r;
}