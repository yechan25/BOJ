#include <iostream>
#include <vector>
using namespace std;

int main() {
	int n;
	vector<string> v;
	char start = 0, end = 0;
	cin >> n;
	for (int i = 0; i < n; i++) {
		string temp;
		cin >> temp;
		v.push_back(temp);
	}
	for (int i = 0; i < n; i++) {
		if (v[i] == "?") {
			if (i != 0) start = v[i - 1].back();
			if (i != n - 1) end = v[i + 1].front();
			break;
		}
	}
	int t;
	cin >> t;
	while (t--) {
		string temp;
		cin >> temp;
		bool flag = false;
		for (string s : v) if (s == temp) {
			flag = true;  break;
		}
		if (flag) continue;
		bool if1 = (start == 0) and (end == temp.back());
		bool if2 = (end == 0) and (start == temp.front());
		bool if3 = (start != 0 and end != 0) and (start == temp.front() and end == temp.back());
		bool if4 = (start == 0 and end == 0);
		if (if1 or if2 or if3 or if4) {
			cout << temp;
			return 0;
		}
	}
}