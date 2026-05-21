#include <iostream>
#include <vector>
using namespace std;

/*
	o(n) = n자리 준 이친수의 개수
	z(n) = n자리 이친수의 개수

	* 준 이친수 = 0으로 시작하고 1이 두 번 연속으로 나타나지 않는 수
	
	z(n) = o(n - 1)
	o(n) = o(n - 1) + z(n - 1)
*/

int main() {
	int n;
	cin >> n;

	vector<long long int> o(n);
	vector<long long int> z(n);
	o[0] = 1;
	z[0] = 1;

	for (int i = 1; i < n; i++) {
		o[i] = o[i - 1] + z[i - 1];
		z[i] = o[i - 1];
	}

	cout << z[n - 1];
}