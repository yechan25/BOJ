#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <set>
#include <tuple>
using namespace std;

struct tri {
	int a, b, c;
};

int main() {
	tri yes;
	cin >> yes.a >> yes.b >> yes.c;

	queue<tri> q;
	q.push(yes);

	set<tuple<int, int, int>> visited;
	visited.insert({ yes.a, yes.b, yes.c });

	while (!q.empty()) {
		tri temp = q.front(); q.pop();
		int X = min(temp.a, min(temp.b, temp.c)), Z = max(temp.a, max(temp.b, temp.c)), Y = temp.a + temp.b + temp.c - X - Z;

		if (X == Y and Y == Z) {
			cout << 1;
			return 0;
		}

		if (X < Y) {
			if (visited.find({ X + X, Y - X, Z }) == visited.end()) {
				q.push({ X + X, Y - X, Z });
				visited.insert({ X + X, Y - X, Z });
			}
		}

		if (Y < Z) {
			if (visited.find({ X, Y + Y, Z - Y }) == visited.end()) {
				q.push({ X, Y + Y, Z - Y });
				visited.insert({ X, Y + Y , Z - Y });
			}
		}

		if (X < Z) {
			if (visited.find({ X + X, Y , Z - X }) == visited.end()) {
				q.push({ X + X, Y, Z - X });
				visited.insert({ X + X, Y, Z - X });
			}
		}
	}

	cout << 0;
}