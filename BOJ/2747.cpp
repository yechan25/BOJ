#include <iostream>
#include <vector>
#define MAX 45+10
using namespace std;

vector<long long int> v(MAX, -1);

long long int fibo(int n) {
	if (n == 1) return 1;
	else if (n == 2) return 1;
	if (v[n] != -1) return v[n];
	v[n] = fibo(n - 1) + fibo(n - 2);
	return v[n];
}

int main() {
	int n;
	cin >> n;
	cout << fibo(n);
}