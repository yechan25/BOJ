#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	vector<int> v(100100);
	int n, closest, X, Y;
	cin >> n;

	for (int i = 1; i <= n; i++) {
		cin >> v[i];
	}

	sort(v.begin() + 1, v.begin() + n + 1);

	int start = 1, end = n;
	X = start, Y = end;
	closest = v[start] + v[end];
	while (start < end) {
		int temp = v[start] + v[end];
		if (abs(temp) < abs(closest)) {
			closest = temp;
			X = start;
			Y = end;
		}

		if (temp > 0) end--;
		else if (temp < 0) start++;
		else break;
	}

	cout << v[X] << " " << v[Y];
	return 0;
}