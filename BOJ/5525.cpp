#include <iostream>
#include <string>
using namespace std;

int n, m;
string pn = "IO", s;
int total;

int main() {
	cin >> n >> m >> s;

	int cnt = 0;
	for (int i = 1; i < m - 1; i++) {
		if (s[i - 1] == 'I' and s[i] == 'O' and s[i + 1] == 'I') {
			cnt++;
			if (cnt >= n) total++;
			i += 1;
		}
		else cnt = 0;
	}
	cout << total;
}