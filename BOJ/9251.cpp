#include <iostream>
using namespace std;

int v[1111][1111];
string s1, s2;

int main() {
	cin >> s1 >> s2;

	s1 = '0' + s1, s2 = '0' + s2;
	for (int i = 0; i < s1.size(); i++) {
		for (int j = 0; j < s2.size(); j++) {
			if (i == 0 or j == 0) v[i][j] = 0;
			else if (s1[i] == s2[j]) v[i][j] = v[i - 1][j - 1] + 1;
			else v[i][j] = max(v[i - 1][j], v[i][j - 1]);
		}
	}
	cout << v[s1.size() - 1][s2.size() - 1];
}