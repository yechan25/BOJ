#include <iostream>
#include <vector>
#include <queue>
#include <unordered_set>
#pragma warning(disable: 4996)
using namespace std;

/*
4 3
abbc
c.aA
BBbC
c.a.
*/

int N, M;
char v[15][15];
bool vis[15][15];

struct Hole {
    int r, c;
    int type;     // 1: 1x1, 2: 2x1(세로), 3: 1x2(가로)
    int color;    // 0 ~ M-1
};

struct Item {
    int r, c;
    int color;    // 0 ~ M-1
};

struct State {
    int mask; // bit=1 이면 제거된 상태
    pair<int, int> hp[5]; // 각 구멍의 앵커 위치

    bool operator==(State const& p) const {
        if (mask != p.mask) return false;
        for (int i = 0; i < M; i++) {
            if (hp[i] != p.hp[i]) return false;
        }
        return true;
    }
};

struct StateHash {
    size_t operator()(State const& s) const {
        size_t h = s.mask;
        for (int i = 0; i < M; i++) {
            h = h * 1315423911u + (s.hp[i].first * 127u + s.hp[i].second);
        }
        return h;
    }
};

vector<Hole> holes;
vector<Item> items;
int itemCount;

// now 상태에서 idx번 구멍을 움직였을 때, 앵커가 갈 수 있는 위치들
vector<pair<int, int>> findCanGo(char v2[15][15], const State& now, int idx) {
    Hole curHole = holes[idx];
    int type = curHole.type;
    char color = 'a' + curHole.color; // 실제 물건 색 문자

    vector<pair<int, int>> res;
    queue<pair<int, int>> q;
    bool visited[15][15] = {};

    pair<int, int> start = now.hp[idx];
    q.push(start);
    visited[start.first][start.second] = true;

    const int dx[4] = { 1, -1, 0, 0 };
    const int dy[4] = { 0, 0, 1, -1 };

    auto fits_and_free = [&](int ti, int tj) -> bool {
        // 보드 범위 + 모양 범위
        if (ti < 0 || ti >= N || tj < 0 || tj >= N) return false;
        if (type == 2 && ti + 1 >= N) return false;      // 2x1 세로
        if (type == 3 && tj + 1 >= N) return false;      // 1x2 가로

        // 이 구멍이 차지하는 칸들
        vector<pair<int, int>> cells;
        if (type == 1) {
            cells.push_back({ ti, tj });
        }
        else if (type == 2) {
            cells.push_back({ ti, tj });
            cells.push_back({ ti + 1, tj });
        }
        else if (type == 3) {
            cells.push_back({ ti, tj });
            cells.push_back({ ti, tj + 1 });
        }

        // 다른 구멍들과 충돌하는지 체크
        for (int h = 0; h < M; h++) {
            if (h == idx) continue;
            Hole other = holes[h];
            int orr = now.hp[h].first;
            int occ = now.hp[h].second;

            vector<pair<int, int>> ocells;
            if (other.type == 1) {
                ocells.push_back({ orr, occ });
            }
            else if (other.type == 2) {
                ocells.push_back({ orr, occ });
                ocells.push_back({ orr + 1, occ });
            }
            else if (other.type == 3) {
                ocells.push_back({ orr, occ });
                ocells.push_back({ orr, occ + 1 });
            }

            for (auto& c1 : cells) {
                for (auto& c2 : ocells) {
                    if (c1 == c2) return false; // 다른 구멍과 겹치면 안됨
                }
            }
        }

        // 보드 상의 물건과의 충돌 체크
        for (auto& c : cells) {
            int r = c.first, c2 = c.second;
            char cell = v2[r][c2];
            if (cell == '.') continue;
            if ('a' <= cell && cell <= 'z') {
                if (cell != color) return false; // 다른 색 물건은 못 지나감
            }
            else {
                // 혹시나 대문자 남아있다면 막아버리기
                return false;
            }
        }

        return true;
        };

    while (!q.empty()) {
        auto cur = q.front(); q.pop();
        res.push_back(cur);

        for (int d = 0; d < 4; d++) {
            int ti = cur.first + dx[d];
            int tj = cur.second + dy[d];
            if (ti < 0 || ti >= N || tj < 0 || tj >= N) continue;
            if (visited[ti][tj]) continue;

            if (!fits_and_free(ti, tj)) continue;

            visited[ti][tj] = true;
            q.push({ ti, tj });
        }
    }

    return res;
}

int main() {
    scanf("%d %d", &N, &M);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf(" %c", &v[i][j]);
        }
    }

    // 물건/구멍 파싱 + v에서 구멍은 모두 '.'로 치환
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            char c = v[i][j];
            if (c == '.') continue;

            if ('a' <= c && c <= 'z') {
                items.push_back({ i, j,  c - 'a' });
                itemCount++;
            }
            else if ('A' <= c && c <= 'Z' && !vis[i][j]) {
                if (i + 1 < N && v[i + 1][j] == c && !vis[i + 1][j]) {
                    vis[i + 1][j] = 1;
                    holes.push_back({ i, j, 2, c - 'A' }); // 2x1(세로)
                    v[i + 1][j] = '.';  // 구멍 자리는 보드에서는 빈칸으로
                }
                else if (j + 1 < N && v[i][j + 1] == c && !vis[i][j + 1]) {
                    vis[i][j + 1] = 1;
                    holes.push_back({ i, j, 3, c - 'A' }); // 1x2(가로)
                    v[i][j + 1] = '.';
                }
                else {
                    holes.push_back({ i, j, 1, c - 'A' }); // 1x1
                }
                vis[i][j] = 1;
                v[i][j] = '.'; // 구멍을 보드에서 제거
            }
        }
    }

    queue<pair<State, int>> q;
    unordered_set<State, StateHash> visitedState;

    State firstState;
    firstState.mask = 0;
    for (int i = 0; i < 5; i++) {
        firstState.hp[i] = { 0, 0 };
    }
    for (int i = 0; i < M; i++) {
        firstState.hp[i].first = holes[i].r;
        firstState.hp[i].second = holes[i].c;
    }

    q.push({ firstState, 0 });
    visitedState.insert(firstState);

    while (!q.empty()) {
        auto cur = q.front(); q.pop();
        State now = cur.first;
        int dist = cur.second;

        // v2 = 현재 상태의 보드 (물건만 표시)
        char v2[15][15];
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                v2[i][j] = v[i][j];
            }
        }

        int cleaned = 0;
        for (int i = 0; i < itemCount; i++) {
            if ((now.mask >> i) & 1) {
                v2[items[i].r][items[i].c] = '.'; // 제거된 물건은 빈칸
                cleaned++;
            }
        }

        // 모든 물건 삭제된 경우 → BFS 특성상 최소 이동
        if (cleaned == itemCount) {
            cout << dist;
            return 0;
        }

        // 각 구멍에 대해 한 번씩 이동
        for (int i = 0; i < M; i++) {
            // 이 구멍이 갈 수 있는 모든 앵커 위치
            vector<pair<int, int>> canGo = findCanGo(v2, now, i);

            // 이 구멍이 이번에 움직이면서 지울 수 있는 물건 계산
            int newMask = now.mask;
            Hole curHole = holes[i];

            for (int idx = 0; idx < itemCount; idx++) {
                if ((newMask >> idx) & 1) continue; // 이미 지워진 물건이면 패스
                Item it = items[idx];
                if (it.color != curHole.color) continue;

                bool erased = false;
                for (auto& p : canGo) {
                    int r = p.first, c2 = p.second;
                    // 이 구멍의 모양이 덮는 칸들
                    if (curHole.type == 1) {
                        if (it.r == r && it.c == c2) {
                            erased = true; break;
                        }
                    }
                    else if (curHole.type == 2) {
                        // 세로 2x1 : (r,c2), (r+1,c2)
                        if ((it.r == r && it.c == c2) ||
                            (it.r == r + 1 && it.c == c2)) {
                            erased = true; break;
                        }
                    }
                    else if (curHole.type == 3) {
                        // 가로 1x2 : (r,c2), (r,c2+1)
                        if ((it.r == r && it.c == c2) ||
                            (it.r == r && it.c == c2 + 1)) {
                            erased = true; break;
                        }
                    }
                }

                if (erased) {
                    newMask |= (1 << idx);
                }
            }

            // canGo 각각을 다음 상태로
            for (auto& p : canGo) {
                State nextState = now;
                nextState.mask = newMask;
                nextState.hp[i] = p;

                if (visitedState.find(nextState) == visitedState.end()) {
                    visitedState.insert(nextState);
                    q.push({ nextState, dist + 1 });
                }
            }
        }
    }

    // 여기까지 왔다 = 모든 물건 삭제 불가능
    cout << -1;
    return 0;
}
