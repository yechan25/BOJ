#include <iostream>
using namespace std;

int main() {
	int q = 2, s = 1;
	int n;
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		q += s; s *= 2;
	}
	cout << q * q;
}