#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int n;
vector<int> nums;
vector<int> anss;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;
	for (int i = 0; i < n; i++) {
		int temp;
		cin >> temp;
		nums.push_back(temp);
	}

	anss.resize(n + 10, 0);

	stack<int> s;
	for (int i = n - 1; i >= 0; i--) {
		if (s.empty()) {
			anss[i] = -1;
			s.push(nums[i]);
			continue;
		}

		else if (s.top() <= nums[i]) {
			s.pop();
			i++;
			continue;
		}

		else {
			anss[i] = s.top();
			s.push(nums[i]);
			continue;
		}
	}

	for (int i = 0; i < n; i++) cout << anss[i] << " ";
}