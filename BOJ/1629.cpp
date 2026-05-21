#include <iostream>
#include <vector>
using namespace std;

vector<long long int> v(32, 0);

int main() {
	long long int a, b, c, r = 1;
	cin >> a >> b >> c;
	v[0] = a % c;
	for (int i = 1; i <= 31; i++) {
		v[i] = v[i - 1] * v[i - 1] % c;
	}
	int i = 0;
	while (true) {
		if (b == 1) {
			r = r *  v[i] % c;
			break;
		}
		if (b % 2 == 1) r = r * v[i] % c;
		b /= 2;
		i++;
	}
	cout << r;
}