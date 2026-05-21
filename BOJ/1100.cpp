#include <iostream>
#include <vector>
using namespace std;

int main() {
	int n = 0;
	vector<string> v;

	for (int i = 0; i < 8; i++) {
		string t;
		cin >> t;
		v.push_back(t);
	}

	for (int i = 0; i < 8; i++) {
		for (int j = 0; j < 8; j++) {
			if ((i + j) % 2 == 0 and v[i][j] == 'F') n++;
		}
	}
	cout << n;
}