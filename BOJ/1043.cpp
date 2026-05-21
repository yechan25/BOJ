#include <iostream>
using namespace std;

int v[55];
int n, m, t;
int charms[55];
int comes[55][55];

int findP(int i) {
	if (v[i] == i) return i;
	else return v[i] = findP(v[i]);
}

int main() {
	cin >> n >> m >> t;
	for (int i = 1; i <= n; i++) v[i] = i;
	for (int i = 0; i < t; i++) cin >> charms[i];
	for (int i = 0; i < m; i++) {
		int testcase;
		cin >> testcase;
		
		int past;
		cin >> past; comes[i][0] = past;
		for (int j = 1; j < testcase; j++) {
			int temp;
			cin >> temp;
			v[findP(temp)] = findP(past);
			comes[i][j] = temp;
		}
	}

	for (int i = 1; i < t; i++) {
		v[findP(charms[i])] = findP(charms[0]);
	}

	//for (int i = 1; i <= n; i++) cout << i << ": " << v[i] << '\n';

	int cnt = 0;
	for (int i = 0; i < m; i++) {
		bool flag = false;
		for (int j = 0; comes[i][j] != 0; j++) {
			for (int k = 0; k < t; k++) {
				if (findP(comes[i][j]) == findP(charms[k])) {
					flag = true;
					break;
				}
			}
			if (flag) break;
		}

		if (!flag) cnt++;
	}
	cout << cnt;
}

 