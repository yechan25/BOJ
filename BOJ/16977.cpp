/*
	히스토그램에서 가장 큰 직사각형의 높이는, 어느 막대의 높이 중 하나여"야" 한다.

	A B
	중, A > B인 경우
	A를 높이로 가지는 직사각형이 더 이상 존재할 수 없게 된다 -> pop한다.
	A == B인 경우, 넣는다.
	A < B인 경우,

	2 1 4 5 1 3 3
	0 1 2 3 4 5 6

	2		| 1		| 2
	1		| 2		|
	1 4		| 3		|
	1 4 5	| 4		| 5 4
	1 1		| 5		|
	1 1 3	| 6		|
	1 1 3 3	| 7		|
*/

#include <iostream>
#include <stack>
using namespace std;

struct tri {
	long long int first, second, third; // first: height, second: 뒤에 있는 것 수, third: 앞에 있는 것 수
};

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	while (true) {
		int n;
		cin >> n;
		if (n == 0) break;
		stack<tri> s;
		long long int ans = -1;
		long long int theta = 0;
		for (int i = 0; i < n; i++) {
			long long int temp;
			cin >> temp;
			if (s.empty()) {
				s.push({ temp, theta, 1 });
			}
			else if (s.top().first <= temp) {
				if (s.top().first == temp) s.top().second += 1, s.top().third += 1;
				else s.push({ temp, theta, 1 });
			}
			else {
				long long int total = 1;
				while (!s.empty() and s.top().first > temp) {
					ans = max(ans, ((theta - s.top().second + s.top().third - 1) * s.top().first)); // s.top()을 높이로 가지는 최대 직사각형 넓이 구하기
					total += s.top().third; // 앞에 있는 거 보정하기         ^^ 앞에 있는 거랑 뒤에 있는 거 모두 자기 자신을 포함하기 때문에..
					s.pop();
				}
				s.push({ temp, theta, total });
			}
			theta++;
		}
		while (!s.empty()) {
			ans = max(ans, ((theta - s.top().second + s.top().third - 1) * s.top().first));
			s.pop();
		}
		cout << ans << '\n';

	}
}