#include <iostream>
#include <vector>
using namespace std;

int memo[11];
int v[200200];
int n;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);

	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> v[i];
	}

	int r = 0;
	int strt = 0, end = 0;
	memo[v[strt]]++;

	while (strt <= end and end < n) {
		int d = 0;
		for (int i = 0; i <= 9; i++) if (memo[i]) d++;
		if (d > 2) {
			memo[v[strt]]--;
			strt++;
		}
		else if (d <= 2) {
			r = max(r, end - strt + 1);
			end++;
			memo[v[end]]++;
		}
	}
	cout << r;
}