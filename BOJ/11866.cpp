#include <iostream>
#include <queue>
using namespace std;

/*
	1 2 3 4 5 6 7
	4 5 6 7 1 2
	7 1 2 4 5
	4 5 7 1
	1 4 5
	1 4
*/

int main() {
	cin.tie(NULL); cout.tie(NULL);
	int n, k;
	queue<int> q;
	cin >> n >> k;
	for (int i = 1; i <= n; i++) q.push(i);
	cout << "<";
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < k - 1; j++) {
			q.push(q.front()); q.pop();
		}
		cout << q.front(); q.pop();
		if (q.size() != 0) cout << ", ";
	}
	cout << ">";
}