#include <iostream>
#include <vector>
using namespace std;

/*
	f(n) = n에서의 최대 경로 (n >= N -> 0)
	f(n) = max(cost[n + 1] + f(n + 3), f(n + 2)) + cost[n]
	n == N -> cost[n]
*/

vector<long long int> cost(500, 0);
vector<long long int> v(500, -1);
int N;

long long int f() {
	v[0] = 0;
	v[1] = cost[1];
	v[2] = cost[1] + cost[2];

	for (int i = 3; i <= N; i++) {
		v[i] = max(v[i - 2], v[i - 3] + cost[i - 1]) + cost[i];
	}

	return v[N];
}

int main() {
	cin >> N;
	for (int i = 0; i < N; i++) {
		cin >> cost[i + 1];
	}
	cout << f();
}