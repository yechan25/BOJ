#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
	string s;
	
	getline(cin, s);
	int n = 0;
	
	

	for (int i = 1; i < s.size() - 1; i++) {
		if (s[i] == ' ') {
			n++;
		}
	}

	n++;
	if (s.size() == 0 || (s[0] == ' ' && s[s.size() - 1] == ' ' && s.size() == 2) || (s[0] == ' ' && s.size() == 1))
		n = 0;
	cout << n;
}