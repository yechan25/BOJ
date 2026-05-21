#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		string s, t = ""; cin >> s;
		char ct = s[0]; t += ct;
		for (int i = 1; i < s.size(); i++) {
			if (ct != s[i]) {
				ct = s[i]; t += ct;
			}
		}
		cout << t << '\n';
	}
}