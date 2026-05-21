#include <iostream>
#include <vector>
using namespace std;

int main() {
	string s;
	int n;
	cin >> n >> s;

	/* PROCESS I. */

	int sn = 0, kn = 0;
	for (int i = 0; i < n / 2; i++) {
		if (s[i] == 's') sn++;
		else kn++;
	}

	if (sn == n / 4 and kn == n / 4) {
		cout << 1 << '\n' << n / 2;
		return 0;
	}

	/* PROCESS II. */

	int start = 0, end = n / 2 - 1;

	for (int i = 1; i <= n / 2; i++) {
		if (s[start++] == 's') sn--;
		else kn--;

		if (s[++end] == 's') sn++;
		else kn++;

		if (sn == n / 4 and kn == n / 4) {
			cout << 2 << '\n' << start << " " << end + 1;
			return 0;
		}
	}
}