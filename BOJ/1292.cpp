#include <iostream>
#include <vector>
using namespace std;

vector<int> v(1010);

void filling_is_not_feeling() {
	int t = 0, k = 0;
	for (int i = 0; i < 1010; i++) {
		v[i] = t;
		k++;
		if (k >= t) {
			k = 0;
			t++;
		}
	}
}

int guganhap(int s, int e) {
	int r = 0;
	for (int i = s; i <= e; i++) {
		r += v[i];
	}
	return r;
}

int main() {
	filling_is_not_feeling();
	int a, b;
	cin >> a >> b;
	cout << guganhap(a, b);
}