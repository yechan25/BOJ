	#include <iostream>
	#include <queue>
	using namespace std;

	int main() {
		cin.tie(nullptr); ios_base::sync_with_stdio(false);
		int n;
		priority_queue<int, vector<int>, greater<int>> pq;
		cin >> n;

		while (n--) {
			int t;
			cin >> t;
			if (t == 0) {
				if (pq.empty()) cout << 0 << '\n';
				else {
					cout << pq.top() << '\n';
					pq.pop();
				}
			}
			else pq.push(t);
		}
	}