#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int n, k;
vector<int> visited(200100, -1);
int minA = 123456789, minN;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> n >> k;
	struct p {
		int c, i;
	};

	queue<p> q;
	q.push({ 0, n }), visited[n] = 0;

	while (!q.empty()) {
		p temp = q.front(); q.pop();
		if (temp.i == k) {
			if (temp.c < minA) minA = temp.c, minN = 0;
			if (temp.c == minA) minN++;
		}

		if (temp.i * 2 <= 200000 and (visited[temp.i * 2] == -1 or visited[temp.i * 2] == visited[temp.i] + 1)) {
			q.push({ temp.c + 1, temp.i * 2 });
			visited[temp.i * 2] = visited[temp.i] + 1;
		}

		if (temp.i - 1 >= 0 and (visited[temp.i - 1] == -1 or visited[temp.i - 1] == visited[temp.i] + 1)) {
			q.push({temp.c + 1, temp.i - 1});
			visited[temp.i - 1] = visited[temp.i] + 1;
		}

		if (temp.i + 1 <= 100000 and (visited[temp.i + 1] == -1 or visited[temp.i + 1] == visited[temp.i] + 1)) {
			q.push({ temp.c + 1, temp.i + 1 });
			visited[temp.i + 1] = visited[temp.i] + 1;
		}
	}
	cout << minA << '\n' << minN;
}