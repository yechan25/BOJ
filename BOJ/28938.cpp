#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;
	int temp = 0;

	for (int i = 0; i < n; i++) {
		int t;
		cin >> t;
		temp += t;
	}
	if (temp > 0) cout << "Right";
	else if (temp < 0) cout << "Left";
	else cout << "Stay";
}