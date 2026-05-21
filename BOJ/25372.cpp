#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;
	while (n--) {
		string pw;
		cin >> pw;

		int len = pw.length();

		if (len >= 6 and len <= 9) cout << "yes\n";
		else cout << "no\n";
	}
}