#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

int main() {
	vector<int> dp(1010, 1), arr(1010, 0);
	int n;
	int vmax = -1;
	cin >> n;
	for (int i = 0; i < n; i++) cin >> arr[i];
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < i; j++) {
			if (arr[j] < arr[i]) {
				if (dp[j] + 1 > dp[i]) {
					dp[i] = dp[j] + 1;
				}
			}
		}
		vmax = max(vmax, dp[i]);
	}
	cout << vmax;
}