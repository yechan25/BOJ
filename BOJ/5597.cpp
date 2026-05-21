#include <iostream>
#include <vector>
using namespace std;


int main() {
	vector<bool> v(31, false);

	for (int i = 0; i < 28; i++) {
		int a;
		cin >> a;
		v[a] = true;
	}

	for (int i = 1; i <= 30; i++) {
		if (!v[i]) cout << i << endl;
	}
}