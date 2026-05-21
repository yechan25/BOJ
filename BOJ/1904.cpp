#include <iostream>
#include <vector>
using namespace std;

int main() {
	vector<int> v(1000100);
	v[1] = 1;
	v[2] = 2;

	int n;
	cin >> n;

	for (int i = 3; i <= n; i++) {
		v[i] = v[i - 1] + v[i - 2];
		v[i] %= 15746;
	}

	cout << v[n];
}