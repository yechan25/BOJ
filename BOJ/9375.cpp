#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	/*
	n°³ ÀÖÀ½
	A1, B1, A2
	A
	B
	A B

	A * B * C * ... * Z - 1
	*/

	int n;
	cin >> n;
	while (n--) {
		int t;
		cin >> t;
		vector<int> gasu;
		vector<string> code;
		for (int i = 0; i < t; i++) {
			string ga, co;
			cin >> ga >> co;
			vector<string>::iterator iter = find(code.begin(), code.end(), co);
			if (iter == code.end()) {
				code.push_back(co);
				gasu.push_back(1);
			}
			else {
				int d = distance(code.begin(), iter);
				gasu[d] += 1;
			}
		}
		int r = 1;
		for (int i : gasu) {
			r *= (i + 1);
		}
		cout << r - 1 << '\n';
	}
}