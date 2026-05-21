#include <iostream>
#include <string>
using namespace std;

int main() {
	string s;

	char v[200];
	v['W'] = 'Q';
	v['S'] = 'A';
	v['X'] = 'Z';
	v['D'] = 'S';
	v['C'] = 'X';
	v['E'] = 'W';
	v['F'] = 'D';
	v['V'] = 'C';
	v['R'] = 'E';
	v['G'] = 'F';
	v['B'] = 'V';
	v['T'] = 'R';
	v['H'] = 'G';
	v['Y'] = 'T';
	v['J'] = 'H';
	v['N'] = 'B';
	v['U'] = 'Y';
	v['K'] = 'J';
	v['M'] = 'N';
	v['I'] = 'U';
	v['L'] = 'K';
	v['O'] = 'I';
	v['P'] = 'O';
	v['['] = 'P';
	v[';'] = 'L';
	v[39] = ';';
	v[','] = 'M';
	v[' '] = ' ';
	v['/'] = '.';
	v['1'] = '`';
	v['2'] = '1';
	v['3'] = '2';
	v['4'] = '3';
	v['5'] = '4';
	v['6'] = '5';
	v['7'] = '6';
	v['8'] = '7';
	v['9'] = '8';
	v['0'] = '9';
	v['-'] = '0';
	v['='] = '-';
	v['.'] = ',';
	v[92] = ']';
	v[']'] = '[';

	while (getline(cin, s)) {
		for (char c : s) {
			cout << v[c];
		}
		cout << endl;
	}
}