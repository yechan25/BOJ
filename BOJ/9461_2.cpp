#include <iostream>
#include <vector>
using namespace std;

int main() {
	vector<long long int> v(110);

	v[1] = 1;
	v[2] = 1;
	v[3] = 1;
	v[4] = 2;
	v[5] = 2;

	int t;
	cin >> t;

	while (t--) {
		int n;
		cin >> n;

		for (int i = 6; i <= n; i++) {
			v[i] = v[i - 1] + v[i - 5];
		}

		cout << v[n] << '\n';
	}
}