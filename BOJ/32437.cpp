#include <iostream>
#include <vector>
using namespace std;

vector<unsigned long long int> v(50, 0);

int main() {
	v[0] = 1;
	v[1] = 1;
	for (int i = 2; i <= 40; i++) v[i] = v[i - 1] + v[i - 2];

	int n;
	cin >> n;
	cout << v[n];
}