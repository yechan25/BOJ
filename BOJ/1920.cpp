#include <iostream>
#include <set>
using namespace std;

int main() {
	cin.tie(NULL); cout.tie(NULL);
	int n;
	set<long long int> s;
	cin >> n;
	while (n-- > 0) {
		long long int t;
		cin >> t;
		s.insert(t);
	}

	cin >> n;
	while (n-- > 0) {
		long long int t;
		cin >> t;
		set<long long int>::iterator iter = s.find(t);
		if (iter == s.end()) cout << "0\n";
		else cout << "1\n";
	}
}