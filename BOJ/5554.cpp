#include <iostream>
using namespace std;

int main() {
	int t = 0;
	for (int i = 0; i < 4; i++) {
		int k;
		cin >> k;
		t += k;
	}

	cout << t / 60 << "\n" << t % 60;
}