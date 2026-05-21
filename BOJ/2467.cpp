#include <iostream>
#include <vector>

std::vector<int> v;
int start, end;
int n;

int ans[2];
int ansNum = 2147483647;

int main() {
	std::cin.tie(nullptr); std::ios_base::sync_with_stdio(false);
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		int temp;
		std::cin >> temp;
		v.push_back(temp);
	}
	start = 0;
	end = n - 1;

	while (start < end) {
		// 1. ansNum보다 절댓값이 작은지 확인한다.
		if (abs(v[end] + v[start]) < abs(ansNum)) {
			ansNum = v[end] + v[start];
			ans[0] = start;
			ans[1] = end;
		}
		if (v[end] + v[start] < 0) {
			start++;
		}
		else if (v[end] + v[start] > 0) {
			end--;
		}
		else break;
	}
	std::cout << v[ans[0]] << " " << v[ans[1]];
}