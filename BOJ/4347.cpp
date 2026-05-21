#include <iostream>
using namespace std;

/*
	1. 승리한 경우
	-> 승리자 하나 빼기
	2. 일반적인 경우
	-> 하나씩 빼면서~
		- 0 <= n(X) - n(O) <= 1이어야 함
*/

char ttt[3][3];

bool victory(char c) {
	// 1. horizontal, vertical
	for (int i = 0; i < 3; i++) {
		if (ttt[i][0] == c and ttt[i][1] == c and ttt[i][2] == c) return true;
		if (ttt[0][i] == c and ttt[1][i] == c and ttt[2][i] == c) return true;
	}
	// 2. daegaksun
	if (ttt[0][0] == c and ttt[1][1] == c and ttt[2][2] == c) return true;
	if (ttt[2][0] == c and ttt[1][1] == c and ttt[0][2] == c) return true;

	return false;
}

int ox() {
	pair<int, int> p = make_pair(0, 0);
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			if (ttt[i][j] == 'O') p.first++;
			else if (ttt[i][j] == 'X') p.second++;
		}
	}

	return p.second - p.first;
}

bool possible() {
	int gap = ox();
	bool owin = victory('O'), xwin = victory('X');
	if (owin and xwin) return false;
	else if (owin) {
		if (gap == 0) return true;
		else return false;
	}
	else if (xwin) {
		if (gap == 1) return true;
		else return false;
	}
	else {
		if (0 <= gap and gap <= 1) return true;
		else return false;
	}
}

int main() {
	int n;
	cin >> n;
	while (n--) {
		for (int i = 0; i < 3; i++)
			for (int j = 0; j < 3; j++)
				cin >> ttt[i][j];
		cin.ignore();
		if (possible()) cout << "yes";
		else cout << "no";
		cout << '\n';
	}
}