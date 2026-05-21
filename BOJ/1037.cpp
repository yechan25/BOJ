#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int gcd(int a, int b) {
	while (true) {
		if (a == b) return a;
		else if (a > b) {
			if (a % b == 0) return b;
			else a %= b;
		}
		else {
			if (b % a == 0) return a;
			else b %= a;
		}
	}
}

int lcm(int a, int b) {
	return a * b / gcd(a, b);
}

int main() {
	int n, N;
	cin >> n;
	vector<long long int> v;

	for (int i = 0; i < n; i++) {
		int t;
		cin >> t;
		v.push_back(t);
	}
	sort(v.begin(), v.end());
	cout << v[0] * v[v.size() - 1];
}