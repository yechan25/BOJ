#include <iostream>
#include <stack>
using namespace std;

int n;
stack<pair<int, int>> s;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;

	long long int total = 0;
	for (int i = 0; i < n; i++) {
		int temp;
		cin >> temp;

		while (!s.empty() and s.top().first < temp) {
			total += s.top().second;
			s.pop();
		}
		// 비었다
		if (s.empty()) {
			s.push({ temp, 1 });
		}
		// 같은 경우 검사하기
		else if (s.top().first == temp) {
			total += s.top().second;
			if (s.size() >= 2) total += 1;
			s.top().second++;
		}
		// 큰 경우임 ㅇㅇ
		else {
			total++;
			s.push({ temp, 1 });
		}
	}
	cout << total;
}