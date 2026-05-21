#include <iostream>
#include <deque>
using namespace std;

int n, l;
deque<pair<int, int>> dq; // first: number, second: index

int main() {
	cin >> n >> l;
	for (int i = 0; i < n; i++) {
		int temp;
		cin >> temp;

		// 1. dq의 묵은 값들을 뺀다.
		while (!dq.empty() and dq.front().second < i - l + 1) dq.pop_front();

		// 2. dq에 넣는다.
		while (!dq.empty() and dq.back().first >= temp) dq.pop_back();
		dq.push_back({ temp, i });

		// 3. 출력한다.
		cout << dq.front().first << " ";
	}
}