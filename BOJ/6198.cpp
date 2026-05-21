#include <iostream>
#include <stack>
using namespace std;

struct tri {
	int value;
	int index;
	int theta;
};

int temps[80090];

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	int theta = 0;
	int n;
	cin >> n;
	stack<tri> s;
	long long int sum = 0;

	for (int i = 0; i < n; i++) cin >> temps[i];

	for (int i = 0; i < n; i++) {
		int temp = temps[i];
		tri tempTRI = { temp, i, theta };
		if (s.empty() or s.top().value > temp) {
			// stack에 추가할 수 있다.
			s.push(tempTRI);
		}
		else {
			tri topTRI = s.top(); s.pop();
			sum += abs(theta - topTRI.theta);
			theta++;
			i--;
			continue;
		}
	}

	while (!s.empty()) {
		sum += abs(s.top().theta - theta);
		s.pop();
		theta++;
	}
	cout << sum;
}