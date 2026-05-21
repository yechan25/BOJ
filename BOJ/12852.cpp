#include <iostream>
#include <vector>

#define inf 1e6 + 100
using namespace std;

// BOTTOM-UP 방식으로 가기! (1부터 X - 1까지 모두 구하기...)

vector<pair<int, string>> v(inf, {-1, ""});
int x;

/*
	/ 3: C
	/ 2: B
	- 1: A
*/

void find() {
	v[1] = { 0, "" };
	
	for (int i = 1; i <= x; i++) {
		if (3 * i < inf) {
			if (v[3 * i].first > v[i].first + 1 or v[3 * i].first == -1) {
				v[3 * i] = { v[i].first + 1, v[i].second + 'C' };
			}
		}
		if (2 * i < inf) {
			if (v[2 * i].first > v[i].first + 1 or v[2 * i].first == -1) {
				v[2 * i] = { v[i].first + 1, v[i].second + 'B' };
			}
		}
		if (v[i + 1].first > v[i].first + 1 or v[i + 1].first == -1) {
			v[i + 1] = { v[i].first + 1, v[i].second + 'A' };
		}
	}
}

int main() {
	cin >> x;
	find();

	cout << v[x].first << '\n' << x << " ";

	for (int i = v[x].second.size() - 1; i >= 0; i--) {
		char c = v[x].second[i];

		if (c == 'A') x -= 1;
		else if (c == 'B') x /= 2;
		else if (c == 'C') x /= 3;

		cout << x << " ";
	}
}