#include <iostream>
using namespace std;

int main() {
	int n;
	string s;
	cin >> n;
	while (n--) {
		cin >> s;
		int a = s[0] - '0', b = s[2] - '0';
		cout << a + b << '\n';
	}
}