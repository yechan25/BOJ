#include <iostream>
#include <string>
using namespace std;

/*
	가능한 경우:
	_ _ F
	_ F _
	F _ _

	B F _
	B _ F
	_ B F
	F B _
	F _ B
	_ F B

	_ _ I
	_ I _
	I _ _
*/

char f(string s) {
	if (s[0] == 'F') {
		if (s.size() > 4) return 'I';
		else return 'F';
	}
	else if (s[0] == 'B') return 'B';
	else return '_';
}

int main() {
	string a, b, c;
	cin >> a >> b >> c;

	string k = "";
	k += f(a); k += f(b); k += f(c);

	int temp;

	if (k[0] == '_') temp = stoi(a) + 3;
	else if (k[1] == '_') temp = stoi(b) + 2;
	else if (k[2] == '_') temp = stoi(c) + 1;

	if (temp % 3 == 0 and temp % 5 == 0) cout << "FizzBuzz";
	else if (temp % 3 == 0) cout << "Fizz";
	else if (temp % 5 == 0) cout << "Buzz";
	else cout << temp;
}