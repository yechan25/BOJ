#include <iostream>
#include <vector>
using namespace std;

int n, ans;

int main() {
	cin >> n;
	
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		vector<bool> v(26, false);
		char current; int k = 1;

		for (int j = 0; j < s.length(); j++) {
			current = s[j];
			if (v[current - 'a']) {
				k = 0;
				break;
			}
			v[current - 'a'] = true;
			while (j < s.length() and s[j + 1] == current) j++;
		}
		
		ans += k;
	}
	cout << ans;
}