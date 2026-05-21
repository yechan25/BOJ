#include <iostream>
#include <vector>
using namespace std;

/*
	코드 1: How many times the fibo(1) or fibo(2) are called.
	코드 2: Just n - 2

	code 1:

	n = 1: 1
	n = 2: 1
	n = 3: 2
	n = 4: 3
	n = 5: 5
	n = 6: 8
	...
	therefore, fibonacci sequences.
*/

vector<unsigned long long int> v(45, 0);

int main() {
	v[0] = 0;
	v[1] = 1;
	for (int i = 2; i <= 40; i++) v[i] = v[i - 1] + v[i - 2];

	int n;
	cin >> n;
	cout << v[n] << " ";

	if (n == 1 or n == 2) cout << 0;
	else cout << n - 2;
}