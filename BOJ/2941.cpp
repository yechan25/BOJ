#include <iostream>
#include <string>
using namespace std;

string s;
int n;

int main() {
	cin >> s;
	for (int i = 0; i < s.length(); i++) {
		if (i == s.length() - 1) {
			n++;
			break;
		}
		else if (s[i] == 'c' and (s[i + 1] == '=' or s[i + 1] == '-')) {
			i++; n++;
		}
		else if (s[i] == 'd' and s[i + 1] == '-') {
			i++; n++;
		}
		else if (i + 2 < s.length() and s[i] == 'd' and s[i + 1] == 'z' and s[i + 2] == '=') {
			i += 2; n++;
		}
		else if (s[i] == 'l' and s[i + 1] == 'j') {
			i++; n++;
		}
		else if (s[i] == 'n' and s[i + 1] == 'j') {
			i++; n++;
		}
		else if (s[i] == 's' and s[i + 1] == '=') {
			i++; n++;
		}
		else if (s[i] == 'z' and s[i + 1] == '=') {
			i++; n++;
		}
		else n++;
	}
	cout << n;
}