#include <iostream>
#include <cmath>
using namespace std;

int main() {
	// (a - b) * d + a > v

	long long int a, b, v;
	long long int h = 0, d = 1;

	cin >> a >> b >> v;

	d += ceil(double(v - a) / double(a - b));

	cout << d;
}