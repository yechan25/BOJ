// 어떻게 풀 거냐면
// v[110][110]짜리 인접행렬을 만들거에열
// 그리고 그냥 bfs 돌려서 1에서 n+2 갈 수 있는지 볼거에열

#include <iostream>
#include <array>
#include <queue>
#define inf 110

using namespace std;
template<typename T>
using mat = array<array<T, inf>, inf>;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;
	while (t--) {
		int n;
		mat<bool> v{};
		array<bool, inf> visited{};
		struct p {
			int i, j;
		}points[inf];
		bool happy = false;
		cin >> n;

		for (int i = 1; i <= n + 2; i++) {
			p temp;
			cin >> temp.i >> temp.j;
			points[i] = temp;
		}

		for (int i = 1; i <= n + 2; i++) {
			for (int j = 1; j <= n + 2; j++) {
				if (i == j) continue;
				if (abs(points[i].i - points[j].i) + abs(points[i].j - points[j].j) <= 1000)
					v[i][j] = v[j][i] = true;
			}
		}

		queue<int> q;
		q.push(1); visited[1] = true;
		while (!q.empty()) {
			int temp = q.front(); q.pop();
			if (temp == n + 2) {
				happy = true;
				break;
			}

			for (int i = 1; i <= n + 2; i++) {
				if (v[temp][i] and !visited[i]) q.push({ i }), visited[i] = true;
			}
		}

		if (happy) cout << "happy";
		else cout << "sad";
		cout << '\n';
	}
}