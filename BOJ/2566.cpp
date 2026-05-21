#include <iostream>
#include <vector>
using namespace std;

int moho = -1; int x, y;

int main() {
	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			int temp;
			cin >> temp;
			if (temp > moho) {
				moho = temp;
				x = j + 1; y = i + 1;
			}
		}
	}

	cout << moho << endl << y << " " << x;
}