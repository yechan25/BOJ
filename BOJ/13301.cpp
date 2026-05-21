#include <iostream>
#include <vector>
using namespace std;

vector<unsigned long long int> v(100);

void makeFibo() {
	v[0] = 1;
	v[1] = 1;
	v[2] = 1;
	for (int i = 2; i <= 80; i++) v[i] = v[i - 1] + v[i - 2];
}

int main() {
	makeFibo();

	int n;
	cin >> n;
	cout << 2 * (v[n] + v[n - 1]);
}