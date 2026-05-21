#include <iostream>
#include <vector>
using namespace std;

/*
	A -> B
	B -> BA
	BA -> BAB
	BAB -> BABBA
	BABBA -> BABBABAB

	B(i) = A(i - 1) + B(i - 1)
	A(i) = B(i - 1)

	B(i) = B(i - 1) + B(i - 2)
	A(i) = B(i) - B(i - 2)
*/

vector<int> v(50, 0);

void f(int n) {
	if (n == 1 or n == 2) return;
	if (v[n] != 0) return;
	f(n - 1); f(n - 2);
	v[n] = v[n - 1] + v[n - 2];
}

int main() {
	int n;
	cin >> n;

	if (n == 1) {
		cout << 0 << " " << 1;
		return 0;
	}

	v[1] = 1;
	v[2] = 1;

	f(n);

	cout << v[n] - v[n - 2] << " " << v[n];
}