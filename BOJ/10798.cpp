#include <iostream>
#include <vector>
using namespace std;

vector<string> wall;
int n;


int main() {
	for (int i = 0; i < 5; i++) {
		string s;
		cin >> s;
		wall.push_back(s);
		if (s.length() > n) n = s.length();
	}
	for (int i = 0; i < n; i++) {
		for (int k = 0; k < 5; k++) {
			if (wall[k].length() > i) cout << wall[k][i];
		}
	}
}