#include <iostream>
#include <vector>
using namespace std;

int c, n;
int cost[25], people[25], costhap;

int main() {
	cin >> c >> n;
	for (int i = 1; i <= n; i++)
		cin >> cost[i] >> people[i];
	
	costhap = 19721121;

	vector<int> v(2020, costhap);
	v[0] = 0;

	for (int i = 1; i <= n; i++) {
		for (int j = people[i]; j <= 2000; j++) {
			v[j] = min(v[j], v[j - people[i]] + cost[i]);
		}/*
		for (int j = 0; j <= 1000; j++) {
			cout << v[j] << " ";
		}
		cout << "\n\n\n";*/
	}

	int MIN = costhap;
	for (int i = c; i <= 2000; i++) MIN = min(MIN, v[i]);
	cout << MIN;
}