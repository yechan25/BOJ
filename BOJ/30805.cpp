#include <iostream>
#include <vector>
using namespace std;

int n, m;
int a[111], b[111];
vector<int> v;

void input() {
	cin >> n;
	for (int i = 0; i < n; i++) cin >> a[i];
	cin >> m;
	for (int i = 0; i < m; i++) cin >> b[i];
}

void step(int sa, int sb, int l) {
	if (sa >= n or sb >= m) {
		return;
	}

	int pa = -1, pb = -1;

	for (int i = 100; i >= 1; i--) {
		pa = -1; pb = -1;
		// i가 공통이라고 하자.
		for (int j = sa; j < n; j++) {
			if (a[j] == i) {
				pa = j;
				break;
			}
		}
		for (int j = sb; j < m; j++) {
			if (b[j] == i) {
				pb = j;
				break;
			}
		}
		if (pa == -1 or pb == -1) continue;
		v.push_back(i);
		step(pa + 1, pb + 1, l + 1);
		break;
	}
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	input();
	step(0, 0, 0);
	cout << v.size() << '\n';
	for (int i = 0; i < v.size(); i++) cout << v[i] << " ";
}