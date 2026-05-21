#include <iostream>
using namespace std;

int v[1010][1010];

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	string s1, s2, t;
	cin >> s1 >> s2;

	s1 = ' ' + s1;
	s2 = ' ' + s2;

	for (int i = 0; i < s1.size(); i++) {
		for (int j = 0; j < s2.size(); j++) {
			if (i == 0 or j == 0) v[i][j] = 0;
			else if (s1[i] == s2[j]) v[i][j] = v[i - 1][j - 1] + 1;
			else v[i][j] = max(v[i - 1][j], v[i][j - 1]);
		}
	}

	int i = s1.size() - 1, j = s2.size() - 1;
	cout << v[i][j] << '\n';
	while (v[i][j] != 0) {
		if (v[i - 1][j] == v[i][j]) i--;
		else if (v[i][j - 1] == v[i][j]) j--;
		else {
			t.push_back(s1[i]);
			i--;
			j--;
		}
	}
	
	for (string::reverse_iterator iter = t.rbegin(); iter != t.rend(); iter++) cout << *iter;
}