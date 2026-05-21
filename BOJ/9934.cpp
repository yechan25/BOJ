#include <iostream>
using namespace std;

struct Node {
	int v;
	Node* left, * right;
}root;

int K;
int v[1 << 11];
int p[11][1 << 11];
int pos[11];

void print(int s, int e, int depth) {
	// 구간 [s, e)에서 출력할거임!
	if (e - s == 1) {
		p[depth][pos[depth]++] = v[s];
		return;
	}
	int m = (s + e) / 2;
	print(s, m, depth + 1);
	p[depth][pos[depth]++] = v[m];
	print(m, e, depth + 1);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> K;
	for (int i = 0; i < (1 << K) - 1; i++) cin >> v[i];
	print(0, (1 << K) - 1, 0);
	for (int i = 0; i < K; i++) {
		for (int j = 0; j < pos[i]; j++) {
			cout << p[i][j] << " ";
		}
		cout << '\n';
	}
}