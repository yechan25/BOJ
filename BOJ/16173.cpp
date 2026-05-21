#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> v(5, vector<int>(5, -1));
int n;

bool dfs(int i, int j) {
    if (v[i][j] == -1) return true;
    int d = v[i][j];
    bool res = false;
    // 아래로 갈 수 있다면, 간다
    if (i + d <= n) res = dfs(i + d, j) ? true : res;
    if (j + d <= n) res = dfs(i, j + d) ? true : res;
    return res;
}

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> v[i][j];
        }
    }

    if (dfs(1, 1)) {
        cout << "HaruHaru";
    }
    else {
        cout << "Hing";
    }
}