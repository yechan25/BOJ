#include <iostream>
#include <cmath>
using namespace std;

int main() {
	long long int n;
	cin >> n;
	long long int s = sqrt(n);
	
	if (s * s < n) s++;
	cout << s;
}