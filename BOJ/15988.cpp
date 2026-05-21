#include <iostream>
#include <vector>

#define lli long long int
#define big 1000000009

using namespace std;

/*
	f(n) = (f(n - 1) + f(n - 2) + f(n - 3)) % 1000000009
*/

vector<lli> v(1000100, -1);

lli f(int n) {
	if (n == 1) return 1;
	else if (n == 2) return 2;
	else if (n == 3) return 4;

	if (v[n] > 0) return v[n];
	v[n] = (f(n - 1) + f(n - 2) + f(n - 3)) % big;
	return v[n];
}

int main() {
	int t;
	cin >> t;

	while (t--) {
		int n;
		cin >> n;
		cout << f(n) << '\n';
	}
}