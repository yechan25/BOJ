#include <iostream>
#include <string>
using namespace std;

void print(string s) {
	cout << s[2] << s[1] << s[0];
}

int main() {
	string a, b, ans;
	cin >> a >> b;

	if (a[2] > b[2]) print(a);
	else if (a[2] < b[2]) print(b);
	else {
		if (a[1] > b[1]) print(a);
		else if (a[1] < b[1]) print(b);
		else {
			if (a[0] > b[0]) print(a);
			else if (a[0] < b[0]) print(b);
		}
	}
}