#include <iostream>
#include <vector>
using namespace std;

int N;
vector<vector<int>> v(7, vector<int>(7));
vector<vector<int>> total(7, vector<int>(7));

int main() {
	cin >> N;

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			string temp;
			int score = 0;
			cin >> temp;
			if (temp[0] == 'A') score += 1;
			else if (temp[0] >= '2' and temp[0] <= '9') score += temp[0] - '0';
			else if (temp[0] == 'T') score += 10;
			else if (temp[0] == 'J') score += 11;
			else if (temp[0] == 'Q') score += 12;
			else if (temp[0] == 'K') score += 13;

			v[i][j] = score;
		}
	}

	total[N - 1][0] = v[N - 1][0];

	// Fill |, _
	for (int i = 1; i < N; i++) {
		total[N - 1][i] = total[N - 1][i - 1] + v[N - 1][i];
		total[N - 1 - i][0] = total[N - 1 - i + 1][0] + v[N - 1 - i][0];
	}

	for (int i = 1; i < N; i++) {
		// total[N - 1 - i][1] ~ total[N - 1 - i][N - 1]
		for (int j = 1; j < N; j++) {
			total[N - 1 - i][j] = max(total[N - 1 - i][j - 1], total[N - i][j]) + v[N - 1 - i][j];
		}
	}

	cout << total[0][N - 1];
}