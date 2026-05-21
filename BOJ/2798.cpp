#include <iostream>
#include <vector>
using namespace std;

int main() {
	int N, M, c = 19721121;
	vector<int> n;
	vector<int> a(3, 0);
	cin >> N >> M;

	for (int i = 0; i < N; i++) { int t; cin >> t; n.push_back(t); }
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			for (int k = 0; k < N; k++) {
				if (i != j and j != k and i != k) {
					if (n[i] + n[j] + n[k] <= M) {
						if (M - (n[i] + n[j] + n[k]) < c) {
							c = M - (n[i] + n[j] + n[k]);
							a[0] = i; a[1] = j; a[2] = k;
						}
					}
				}
			}
		}
	}

	cout << M - c;
}