#include <iostream>
#include <deque>
#include <vector>
using namespace std;

int main() {
	int n, m;
	cin >> n >> m;
	deque<int> dq;
	vector<int> v;
	for (int i = 1; i <= n; i++) {
		dq.push_back(i);
	}

	int total = 0;

	for (int i = 0; i < m; i++) {
		int temp;
		cin >> temp;
		// 만일 원소가 6개 있는데
		// 1 2 3 4 5 6
		// 4를 뽑아야 한다 -> 3이 나오고 n - 3과 비교하여 3이 됨
		// 5를 뽑아야 한다 -> 4가 나오고 n - 4와 비교하여 2가 됨
		// 1을 뽑아야 한다 -> 0이 나오고 n - 0과 비교하여 0이 됨
		int cur = 0;
		while (dq.front() != temp) {
			dq.push_back(dq.front());
			dq.pop_front();
			cur++;
		}
		total += min(cur, n - cur);
		dq.pop_front();
		n--;
	}
	cout << total;
}