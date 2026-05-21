#include <iostream>
#include <vector>
using namespace std;

/*
	a[i] = max(1, a[i + 1]) * v[i]
*/

vector<double> v(10010);
vector<double> a(10010, 1.0);
int n;
double m = -1;

int main() {
	cin >> n;
	for (int i = 0; i < n; i++) cin >> v[i];
	a[n - 1] = v[n - 1];
	m = a[n - 1];

	for (int i = n - 2; i >= 0; i--) {
		a[i] = max(1.0, a[i + 1]) * v[i];
		if (m < a[i]) m = a[i];
	}

	printf("%.03lf", m);
}