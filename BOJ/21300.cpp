#include <iostream>
using namespace std;

int main() {
	int t = 0;
	for (int i = 0; i < 6; i++) {
		int temp;
		cin >> temp;
		t += temp;
	}

	cout << t * 5;
}