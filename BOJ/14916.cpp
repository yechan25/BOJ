#include <iostream>
#include <vector>
using namespace std;

vector<int> v(100100, -1);

int main() {
	v[2] = 1;
	v[5] = 1;

	for (int i = 1; i <= 100000; i++) {
		if (v[i] != -1) {
			if (v[i + 2] == -1) v[i + 2] = v[i] + 1;
			else v[i + 2] = min(v[i] + 1, v[i + 2]);
			if (v[i + 5] == -1) v[i + 5] = v[i] + 1;
			else v[i + 5] = min(v[i] + 1, v[i + 5]);
		}
	}

	int n;
	cin >> n;
	cout << v[n];
}