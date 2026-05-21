#include <iostream>
#include <vector>
using namespace std;

vector<string> wb = {
	"WBWBWBWB",
	"BWBWBWBW",
	"WBWBWBWB",
	"BWBWBWBW",
	"WBWBWBWB",
	"BWBWBWBW",
	"WBWBWBWB",
	"BWBWBWBW",
};

vector<string> bw = {
	"BWBWBWBW",
	"WBWBWBWB",
	"BWBWBWBW",
	"WBWBWBWB",
	"BWBWBWBW",
	"WBWBWBWB",
	"BWBWBWBW",
	"WBWBWBWB",
};

int find_map(vector<string> m) {
	if (m == wb or m == bw) return 0;
	int count1 = 0, count2 = 0;
	
	// 1. wb
	for (int i = 0; i < 8; i++) {
		for (int j = 0; j < 8; j++) {
			if (wb[i][j] != m[i][j]) count1++;
			if (bw[i][j] != m[i][j]) count2++;
		}
	}

	return min(count1, count2);
}

int main() {
	vector<string> m;
	int N, M;
	cin >> N >> M;

	int minV = 19721121;

	for (int i = 0; i < N; i++) {
		string temp;
		cin >> temp;
		m.push_back(temp);
	}

	for (int i = 0; i < N - 8 + 1; i++) {
		for (int j = 0; j < M - 8 + 1; j++) {
			vector<string> t;
			for (int k = 0; k < 8; k++) t.push_back(m[i + k].substr(j, j + 8));
			int f = find_map(t);

			if (f == 0) {
				cout << 0;
				return 0;
			}
			if (minV > f) minV = f;
		}
	}

	cout << minV;
}