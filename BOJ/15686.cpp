#include <iostream>
#include <vector>
using namespace std;

struct point {
	int x, y;
};

int n, m;
vector<point> house, chickenhouse;
bool visited[243];
int minimumDistance = 19721121;

int distance(const point& p1, const point& p2) {
	return abs(p1.x - p2.x) + abs(p1.y - p2.y);
}

void findMinimumDistance(int numberOfChoice, int start) {
	if (numberOfChoice == m) { // 다 고른 경우
		// Counting
		// visited가 참인 것들이 지금 고른애들임
		int hap = 0;
		for (auto h : house) {
			int temp = 19721121;
			for (int i = 0; i < chickenhouse.size(); i++) {
				if (visited[i]) {
					temp = min(temp, distance(h, chickenhouse[i]));
				}
			}
			hap += temp;
		}
		minimumDistance = min(minimumDistance, hap);
		return;
	}

	// 하나 고르기
	for (int i = start; i < chickenhouse.size(); i++) {
		if (!visited[i]) {
			visited[i] = true;
			findMinimumDistance(numberOfChoice + 1, i);
			visited[i] = false;
		}
	}
}

int main() {
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			int temp;
			cin >> temp;
			if (temp == 1) house.push_back({ i, j });
			else if (temp == 2) chickenhouse.push_back({ i, j });
		}
	}

	findMinimumDistance(0, 0);
	cout << minimumDistance;
}