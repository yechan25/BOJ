#include<iostream>
#include<map>
#include <queue>
using namespace std;

int main() {
	int n;
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;
	std::map<std::string, int> m;
	for (int i = 0; i < n; i++) {
		std::string s1, s2;
		cin >> s1 >> s2;
		if (s2 == "enter") m[s1]++;
		else m[s1]--;
	}
	priority_queue<string> pq;
	for (std::map<std::string, int>::iterator iter = m.begin(); iter != m.end(); iter++) {
		if (iter->second) pq.push(iter->first);
	}
	while (!pq.empty()) {
		cout << pq.top() << '\n';
		pq.pop();
	}
}