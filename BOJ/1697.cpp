#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    const int MAX = 200000;
    bool visited[MAX + 1] = {};

    queue<pair<int, int>> q;
    q.push({ n, 0 });
    visited[n] = true;

    while (!q.empty()) {
        pair<int, int> temp = q.front(); q.pop();

        if (temp.first == k) {
            cout << temp.second;
            return 0;
        }

        int next[3] = { temp.first - 1, temp.first + 1, temp.first * 2 };
        for (int i = 0; i < 3; i++) {
            int nx = next[i];
            if (nx >= 0 && nx <= MAX && !visited[nx]) {
                visited[nx] = true;
                q.push({ nx, temp.second + 1 });
            }
        }
    }
}
