#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int n;

vector<pair<string, string>> v;

string convert(string s) {
	string newS = "";
	for (int i = 0; i < s.size(); i++) {
		if (s[i] == 'a') newS += 'a';
		if (s[i] == 'b') newS += 'b';
		if (s[i] == 'k') newS += 'c';
		if (s[i] == 'd') newS += 'd';
		if (s[i] == 'e') newS += 'e';
		if (s[i] == 'g') newS += 'f';
		if (s[i] == 'h') newS += 'g';
		if (s[i] == 'i') newS += 'h';
		if (s[i] == 'l') newS += 'i';
		if (s[i] == 'm') newS += 'j';
		if (s[i] == 'n') {
			if (i == s.size() - 1) newS += 'k';
			else if (s[i + 1] == 'g') newS += 'l';
			else newS += 'k';
		}
		if (s[i] == 'o') newS += 'm';
		if (s[i] == 'p') newS += 'n';
		if (s[i] == 'r') newS += 'o';
		if (s[i] == 's') newS += 'p';
		if (s[i] == 't') newS += 'q';
		if (s[i] == 'u') newS += 'r';
		if (s[i] == 'w') newS += 's';
		if (s[i] == 'y') newS += 't';
	}
	return newS;
}

int main() {
	cin >> n;
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		v.push_back({s, convert(s)});
	}

	sort(v.begin(), v.end(), [](pair<string, string>& s1, pair<string, string>& s2) {
		return s1.second < s2.second;
		});

	for (int i = 0; i < n; i++) cout << v[i].first << '\n';
}