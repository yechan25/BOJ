#include <iostream>
#include <deque>
using namespace std;

bool visited[200100];

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int n, k;
	cin >> n >> k;

	struct p {
		int c, i;
	};

	deque<p> dq;
	dq.push_back({ 0, n }); visited[n] = true;

	while (!dq.empty()) {
		p temp = dq.front(); dq.pop_front();

		if (temp.i == k) {
			cout << temp.c;
			return 0;
		}
		if (temp.i * 2 <= 200000 and !visited[temp.i * 2]) dq.push_front({ temp.c, temp.i * 2 }), visited[temp.i * 2] = true;
		if (temp.i + 1 <= 200000 and !visited[temp.i + 1]) dq.push_back({ temp.c + 1, temp.i + 1 }), visited[temp.i + 1] = true;
		if (temp.i - 1 >= 0 and !visited[temp.i - 1]) dq.push_back({ temp.c + 1, temp.i - 1 }), visited[temp.i - 1] = true;
	}
}