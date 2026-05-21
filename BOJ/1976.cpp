#include <iostream>
using namespace std;

int n, m;
int v[1010][1010];
int uf[210];

int findP(int i) {
	if (uf[i] == i) return i;
	else return uf[i] = findP(uf[i]);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);

	cin >> n >> m;
	for (int i = 1; i <= n; i++) uf[i] = i;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			int temp;
			cin >> temp;
			if (temp) {
				uf[findP(j)] = findP(i);
			}
		}
	}
	
	int past; if (m) cin >> past;
	int flag = 1;
	for (int i = 1; i < m; i++) {
		int temp;
		cin >> temp;
		if (findP(temp) != findP(past)) {
			flag = 0;
			break;
		}
		past = temp;
	}
	if (flag) cout << "YES";
	else cout << "NO";
}