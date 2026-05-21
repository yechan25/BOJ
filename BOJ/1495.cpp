#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    short N, S, M;
    vector<short> v(55);
    vector<vector<bool>> visited(55, vector<bool>(1005, false));

    cin >> N >> S >> M;
    for (int i = 0; i < N; i++) cin >> v[i];

    queue<pair<short, short>> q; // (°ª, ÀÎµ¦½º)
    q.push({ S, 0 });
    visited[0][S] = true;

    short ans = -1;

    while (!q.empty()) {
        pair<short, short> t = q.front(); q.pop();

        if (t.second == N) {
            ans = max(t.first, ans);
            continue;
        }

        if (t.first - v[t.second] >= 0 && !visited[t.second + 1][t.first - v[t.second]]) {
            q.push({ t.first - v[t.second], t.second + 1 });
            visited[t.second + 1][t.first - v[t.second]] = true;
        }

        if (t.first + v[t.second] <= M && !visited[t.second + 1][t.first + v[t.second]]) {
            q.push({ t.first + v[t.second], t.second + 1 });
            visited[t.second + 1][t.first + v[t.second]] = true;
        }
    }

    cout << ans;
}
