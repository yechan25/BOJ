#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

vector<pair<int, int>> mv;
vector<int> c;
priority_queue<int> pq;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	int n, k;
	cin >> n >> k;
	for (int i = 0; i < n; i++) {
		int a, b;
		cin >> a >> b;
		mv.push_back({ a, b }); // 무게, 가치
	}
	sort(mv.begin(), mv.end(), [](pair<int, int>& p1, pair<int, int>& p2) {
		if (p1.first == p2.first) // 무게가 같다면 가격이 큰 순으로 정렬
			return p1.second > p2.second;
		return p1.first < p2.first;
		});

	for (int i = 0; i < k; i++) {
		int t;
		cin >> t;
		c.push_back(t);
	}
	sort(c.begin(), c.end());

	long long int res = 0;
	int index = 0;

	for (int i = 0; i < c.size(); i++) {
		while (index < mv.size() and mv[index].first <= c[i]) {
			pq.push(mv[index++].second);
		}
		if (pq.empty()) continue;
		res += pq.top();
		pq.pop();
	}
	cout << res;
}