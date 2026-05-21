#include <iostream>
#include <vector>
#include <cmath>
#include <climits>
using namespace std;

int main() {
	int n, a, b;
	vector<pair<int, int>> v;
	cin >> n;
	for (int i = 0; i < n; i++) {
		pair<int, int> temp;
		cin >> temp.first >> temp.second;
		v.push_back(temp);
	}

	long long int m = LLONG_MAX;
	for (int i = 1; i <= 100; i++) {
		for (int j = 1; j <= 100; j++) {
			long long int t = 0;
			for (pair<int, int> p : v) {
				t += pow(p.second - i * p.first - j, 2);
			}
			if (m > t) {
				a = i;
				b = j;
				m = t;
			}
		}
	}
	cout << a << " " << b;
}