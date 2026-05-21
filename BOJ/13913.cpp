#include <iostream>
#include <queue>
using namespace std;

int n, k;

struct p {
	int head;
	bool visiting;
	int sum;
};

int store[200'100];
p visited[200'100];

int main() {
	cin >> n >> k;
	queue<int> q;

	q.push(n);
	visited[n].visiting = true;
	visited[n].head = n;

	bool found = false;
	while (!q.empty()) {
		int temp = q.front(); q.pop();

		if (temp == k) {
			found = true;
			break;
		}

		// -1
		if (temp - 1 >= 1 and !visited[temp - 1].visiting) {
			q.push(temp - 1);
			visited[temp - 1].visiting = true;
			visited[temp - 1].head = temp;
			visited[temp - 1].sum = visited[temp].sum + 1;
		}

		// +1
		if (temp + 1 <= 100'000 and !visited[temp + 1].visiting) {
			q.push(temp + 1);
			visited[temp + 1].visiting = true;
			visited[temp + 1].head = temp;
			visited[temp + 1].sum = visited[temp].sum + 1;
		}

		// *2
		if (temp * 2 <= 100'000 and !visited[temp * 2].visiting) {
			q.push(temp * 2);
			visited[temp * 2].visiting = true;
			visited[temp * 2].head = temp;
			visited[temp * 2].sum = visited[temp].sum + 1;
		}
	}

	vector<int> v;
	if (found) {
		cout << visited[k].sum << '\n';
		while (k != n) {
			v.push_back(k);
			k = visited[k].head;
		} 
		v.push_back(n);
		for (vector<int>::reverse_iterator iter = v.rbegin(); iter != v.rend(); iter++) {
			cout << *iter << " ";
		}
	}
	else {}
}