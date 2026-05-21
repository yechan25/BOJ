#include <iostream>
using namespace std;

int main() {
	int N;
	int maxX, minX, maxY, minY;

	cin >> N;
	if (N == 1) {
		cout << 0;
		return 0;
	}
	cin >> maxX >> maxY; minX = maxX; minY = maxY;
	for (int i = 1; i < N; i++) {
		int tx, ty;
		cin >> tx >> ty;
		if (maxX < tx) maxX = tx;
		if (tx < minX) minX = tx;
		if (maxY < ty) maxY = ty;
		if (ty < minY) minY = ty;
	}

	cout << (maxX - minX) * (maxY - minY);
}