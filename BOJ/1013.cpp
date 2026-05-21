#include <iostream>
#include <regex>
using namespace std;

int main() {
	int t;
	cin >> t;

	regex vega("^(100+1+|01)+$");

	while (t--) {
		string s;
		cin >> s;
		if (regex_match(s, vega)) cout << "YES\n";
		else cout << "NO\n";
	}
}