#include <iostream>
#include <set>
using namespace std;

int main() {
	cin.tie(NULL);
	cout.tie(NULL);
	set<int> s;
	int n, m;
	cin >> n;
	for (int i = 0; i < n; i++) {
		int temp;
		cin >> temp;
		s.insert(temp);
	}

	cin >> m;
	for (int i = 0; i < m; i++) {
		int tmap;
		cin >> tmap;
		cout << int(s.find(tmap) != s.end()) << ' ';
	}
}