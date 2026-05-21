#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
	int n;
	cin >> n;
	vector<long long int> x(10100), y(10110);

	for (int i = 0; i < n; i++) {
		cin >> x[i] >> y[i];
	}

	x[n] = x[0], y[n] = y[0];

	long long int f = 0, s = 0;

	for (int i = 0; i < n; i++) {
		f += x[i] * y[i + 1];
		s += y[i] * x[i + 1];
	}

	cout << fixed << setprecision(1) << 0.5 * llabs(f - s);
}