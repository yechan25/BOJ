#include <iostream>
#include <vector>
using namespace std;

// v[i] = min(v[i - a1], v[i - a2], ..., a[i - an]) + 1
// v는 처음에 모두 INF로 채워져 있다고 하자.

vector<int> v(100100, 19721121);
int n, k;
int caff[111];

int main() {
	cin >> n >> k;
	for (int i = 0; i < n; i++) cin >> caff[i];
	v[0] = 0;
	for (int i = 0; i < n; i++) {
		for (int j = k; j >= caff[i]; j--) {
			v[j] = min(v[j], v[j - caff[i]] + 1);
		}
	}

	// for (int i = 0; i <= k; i++) cout << v[i] << " ";

	if (v[k] == 19721121) cout << -1;
	else cout << v[k];
}