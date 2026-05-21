#include <iostream>
#include <vector>
using namespace std;

vector<int> o(50, -1);
vector<int> z(50, -1);

int f_o(int n) {
	if (o[n] != -1) return o[n];
	if (n == 0) return 0;
	if (n == 1) return 1;
	o[n] = f_o(n - 1) + f_o(n - 2);
	return o[n];
}

int f_z(int n) {
	if (z[n] != -1) return z[n];
	if (n == 0) return 1;
	if (n == 1) return 0;
	z[n] = f_z(n - 1) + f_z(n - 2);
	return z[n];
}

int main() {
	int t;
	cin >> t;
	while (t--) {
		int n;
		cin >> n;
		cout << f_z(n) << " " << f_o(n) << '\n';
	}
}