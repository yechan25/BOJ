#include <iostream>
using namespace std;

int fibo[1000100];

int main() {
	int n;
	cin >> n;
	
	fibo[0] = 0, fibo[1] = 1;
	for (int i = 2; i <= n; i++) {
		fibo[i] = (0LL + fibo[i - 1] + fibo[i - 2]) % 1000000007LL;
	}
	cout << fibo[n];
}