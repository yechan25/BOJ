#include <iostream>
#include <vector>
using namespace std;

int main() {
	vector<int> v;
	v.push_back(0);
	int N, M;
	cin >> N >> M;

	for (int i = 1; i <= N; i++) v.push_back(i);

	for (int i = 0; i < M; i++) {
		int x, y;
		cin >> x >> y;
		swap(v[x], v[y]);
	}

	for (int i = 1; i <= N; i++) {
		cout << v[i] << " ";
	}
}