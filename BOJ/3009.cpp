#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	// 비어 있다면 추가
	// 비어 있지 않을 때, 같다면 +1
	// 없으면 추가

	vector<int> x, y;
	for (int i = 0; i < 3; i++) {
		int tx, ty;
		cin >> tx >> ty;
		x.push_back(tx); y.push_back(ty);
	}

	sort(x.begin(), x.end()); sort(y.begin(), y.end());

	if (x[1] == x[0]) cout << x[2] << " ";
	else cout << x[0] << " ";

	if (y[1] == y[0]) cout << y[2];
	else cout << y[0];
}