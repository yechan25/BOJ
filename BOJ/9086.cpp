#include <iostream>
using namespace std;

int main() {
	int i;
	string s;
	cin >> i;
	for (int a = 0; a < 3; a++) {
		cin >> s;
		cout << s[0] << s[s.size() - 1] << endl;
	}
}