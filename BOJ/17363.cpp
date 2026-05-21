#include <iostream>
#include <vector>
#pragma warning(disable: 4996)
using namespace std;

vector<vector<char>> v(110, vector<char>(110));
int n, m;

int main() {
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			scanf(" %c", &v[i][j]);
			switch (v[i][j]) {
			case '.':
				v[i][j] = '.';
				break;
			case 'O':
				v[i][j] = 'O';
				break;
			case '-':
				v[i][j] = '|';
				break;
			case '|':
				v[i][j] = '-';
				break;
			case '/':
				v[i][j] = 92;
				break;
			case 92:
				v[i][j] = '/';
				break;
			case '^':
				v[i][j] = '<';
				break;
			case '<':
				v[i][j] = 'v';
				break;
			case 'v':
				v[i][j] = '>';
				break;
			case '>':
				v[i][j] = '^';
				break;
			default:
				break;
			}
		}
	}

	for (int j = m - 1; j >= 0; j--) {
		for (int i = 0; i < n; i++) {
			printf("%c", v[i][j]);
		}
		cout << '\n';
	}
}