#include <iostream>
#include <vector>
using namespace std;

vector<int> v(1010, -1);

int f(int n) {
	// f(n) = f(n - 1) + f(n - 2)
	if (v[n] != -1) return v[n];
	else if (n == 1) return 1;
	else if (n == 2) return 2;
	v[n] = (f(n - 1) + f(n - 2)) % 10007;
	return v[n];
}

int main() {
	int n;
	cin >> n;
	cout << f(n);
}