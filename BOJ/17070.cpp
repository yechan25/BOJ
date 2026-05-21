#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct point {
	int i;
	int j;

	// i: За, j: ї­

	point(int i = 0, int j = 0) : i(i), j(j) {}

	point operator+(const point& p) const {
		return point(i + p.i, j + p.j);
	}

	bool operator==(const point& p) const {
		return (i == p.i) and (j == p.j);
	}
};

struct pipe {
	point tail;
	point head;
	char type;

	pipe(point tail = point(), point head = point()) : tail(tail), head(head) {
		if (tail.i == head.i and tail.j + 1 == head.j) type = 'A';
		else if (tail.i + 1 == head.i and tail.j == head.j) type = 'B';
		else type = 'C';
	}
};

int N;
vector<vector<bool>> v(20, vector<bool>(20, false));
int n = 0;

bool canGo(pipe p, char t) {
	if (t == 'A') {
		if (v[p.head.i][p.head.j + 1] or p.head.j == N) return false;
		else return true;
	}
	else if (t == 'B') {
		if (v[p.head.i + 1][p.head.j] or p.head.i == N) return false;
		else return true;
	}
	else {
		if (v[p.head.i + 1][p.head.j] or v[p.head.i][p.head.j + 1] or v[p.head.i + 1][p.head.j + 1] or p.head.i == N or p.head.j == N) return false;
		else return true;
	}
}

void bfs() {
	queue<pipe> q;
	q.push(pipe(point(1, 1), point(1, 2)));

	const point A = point(0, 1);
	const point B = point(1, 0);
	const point C = point(1, 1);

	while (!q.empty()) {
		pipe temp = q.front();
		q.pop();

		if (temp.head == point(N, N)) {
			n++;
			continue;
		}

		if (temp.type == 'A') {
			if (canGo(temp, 'A')) q.push(pipe(temp.head, temp.head + A));
			if (canGo(temp, 'C')) q.push(pipe(temp.head, temp.head + C));
		}

		else if (temp.type == 'B') {
			if (canGo(temp, 'B')) q.push(pipe(temp.head, temp.head + B));
			if (canGo(temp, 'C')) q.push(pipe(temp.head, temp.head + C));
		}

		else {
			if (canGo(temp, 'A')) q.push(pipe(temp.head, temp.head + A));
			if (canGo(temp, 'B')) q.push(pipe(temp.head, temp.head + B));
			if (canGo(temp, 'C')) q.push(pipe(temp.head, temp.head + C));
		}
	}
}

int main() {
	cin >> N;
	for (int i = 1; i <= N; i++) {
		for (int j = 1; j <= N; j++) {
			int temp;
			cin >> temp;
			v[i][j] = (temp != 0);
		}
	}
	bfs();
	cout << n;
}