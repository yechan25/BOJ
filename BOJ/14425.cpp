#include <iostream>
#include <map>
using namespace std;

int main() {
	int N, M;
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	map<string, int> m;
	cin >> N >> M;
	for (int i = 0; i < N; i++) {
		string s;
		cin >> s;
		m[s]++;
	}

	int t = 0;

	for (int i = 0; i < M; i++) {
		string temp;
		cin >> temp;
		if (m[temp]) t++;
	}
	cout << t;
}