#include <iostream>
using namespace std;

int v[25];

int main() {
	for (int i = 1; i <= 20; i++) v[i] = i;
	for (int i = 0; i < 10; i++) {
		int a, b;
		cin >> a >> b;
		for (int j = 0; j < (b - a + 1) / 2; j++) {
			swap(v[a + j], v[b - j]);
		}
	}

	for (int i = 1; i <= 20; i++) cout << v[i] << " ";
}