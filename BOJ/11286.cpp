#include <iostream>
#include <queue>
#include <vector>
#define p pair<int, int>
using namespace std;

int n;
priority_queue<p, vector<p>, greater<p>> pq;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;
	for (int i = 0; i < n; i++) {
		int a;
		cin >> a;

		if (a != 0) pq.push({ abs(a), a });
		else if (pq.empty()) cout << "0\n";
		else {
			cout << pq.top().second << '\n';
			pq.pop();
		}
	}
}