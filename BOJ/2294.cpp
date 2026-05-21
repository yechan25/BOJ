#include <iostream>
#include <vector>
#define inf 123456789
using namespace std;

vector<int> dp(10101, inf);
int n, k;
vector<int> coins;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	dp[0] = 0;

	cin >> n >> k;
	for (int i = 0; i < n; i++) {
		int temp;
		cin >> temp;
		coins.push_back(temp);
	}

	for (int coin : coins) {
		for (int i = coin; i <= k; i++) {
			dp[i] = min(dp[i], dp[i - coin] + 1);
		}
	}
	
	cout << (dp[k] == inf ? -1 : dp[k]);
}