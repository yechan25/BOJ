#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;
	cout << int(n / 5) + int(n / 25) + int(n / 125);
}