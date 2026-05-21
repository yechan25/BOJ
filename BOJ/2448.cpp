#include <iostream>
#include <vector>
using namespace std;

vector<vector<char>> v(4096, vector<char>(4096, ' '));
int N;

void print(int gap, int column, int n) {
	// column번째 행부터 채우깅
	if (n == 3) {
		//for (int i = 0; i < gap + 2; i++) if (v[column][i] == 0) v[column][i] = ' ';
		v[column][gap + 2] = '*'; v[column][gap + 3] = ' '; v[column][gap + 4] = ' ';
		//for (int i = 0; i < gap + 1; i++) if (v[column + 1][i] == 0) v[column + 1][i] = ' ';
		v[column + 1][gap + 1] = '*'; v[column + 1][gap + 2] = ' '; v[column + 1][gap + 3] = '*'; v[column + 1][gap + 4] = ' ';
		//for (int i = 0; i < gap; i++) if (v[column + 2][i] == 0) v[column + 2][i] = ' ';
		v[column + 2][gap] = '*'; v[column + 2][gap + 1] = '*'; v[column + 2][gap + 2] = '*'; v[column + 2][gap + 3] = '*'; v[column + 2][gap + 4] = '*';
	}
	else {
		print(gap + n / 2, column, n / 2);
		print(gap, n / 2 + column, n / 2);
		print(gap + n, n / 2 + column, n / 2);
	}
}

void printOut() {
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < 2 * N - 1; j++) cout << v[i][j];
		cout << endl;
	}
}

int main() {
	cin >> N;
	print(0, 0, N);
	printOut();
}