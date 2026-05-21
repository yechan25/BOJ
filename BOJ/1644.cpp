#include <iostream>
#include <vector>
using namespace std;

bool isPrime(int n) {
	if (n == 2) return true;
	else if (n % 2 == 0) return false;
	else if (n <= 1) return false;

	for (int i = 3; i * i <= n; i++) {
		if (n % i == 0) return false;
	}
	return true;
}

vector<int> findPrimes(int n) {
	vector<int> t;

	for (int i = 1; i <= n; i++) {
		if (isPrime(i)) t.push_back(i);
	}

	return t;
}

int findIt(int n) {
	if (n == 1) return 0;
	else if (n == 2) return 1;
	else if (n == 3) return 1;
	vector<int> v = findPrimes(n);
	int s = 0, e = 0, r = 0, S = v[0];

	// 전체 합 > n: s++
	// 전체 합 < n: e++
	// 전체 합 == n: r++, s++

	while (e < v.size()) {
		if (S > n) {
			if (s >= v.size()) break;
			S -= v[s++];
		}
		else if (S < n) {
			if (e >= v.size() - 1) break;
			S += v[++e];
		}
		else {
			r++;
			S -= v[s++];
		}
	}

	return r;
}

int main() {
	int n;
	cin >> n;
	cout << findIt(n);
	return 0;
}