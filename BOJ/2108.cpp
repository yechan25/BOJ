#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>

bool compare(std::pair<int, int> p1, std::pair<int, int> p2) {
	if (p1.second == p2.second) return p1.first < p2.first;
	return p1.second > p2.second;
}

int main() {
	std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
	std::vector<int> v;
	std::vector<std::pair<int, int>> nums;
	// Æò±Õ: Æò±Õ
	// Áß¾Ó°ª: Á¤·Ä
	// ÃÖºó°ª: lower_bound, upper_bound
	// ¹üÀ§: Á¤·Ä
	int n, all_sum = 0;
	bool minus = false;
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		int t;
		std::cin >> t;
		all_sum += t;
		v.push_back(t);
	}
	if (all_sum < 0) {
		all_sum *= -1; minus = true;
	}
	double d = double(all_sum) / double(n);
	if (minus and round(d) != 0) std::cout << '-';
	std::cout << round(d) << '\n';
	std::sort(v.begin(), v.end());
	std::cout << v[n / 2] << '\n';

	for (int i = 0; i < n;) {
		int gap = 1;
		while (i + gap < v.size() and v[i + gap] == v[i]) gap++;
		nums.push_back({ v[i], gap });
		i += gap;
	}
	std::sort(nums.begin(), nums.end(), compare);
	if (nums.size() == 1 or nums[0].second > nums[1].second) std::cout << nums[0].first << "\n";
	else std::cout << nums[1].first << "\n";
	std::cout << v[v.size() - 1] - v[0];
}