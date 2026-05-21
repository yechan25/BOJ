#include <iostream>
using namespace std;

int main()
{
	// 초항 4, 공차 4
	// a_n = 4 + 4(n - 1) = 4n
	// n = A / 4

	int a; cin >> a; a /= 4;

	for (int i = 0; i < a; i++) cout << "long ";
	cout << "int";
}