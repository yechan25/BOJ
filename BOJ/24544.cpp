#include <iostream>
#include <vector>
using namespace std;

int main() {
	int n;
	cin >> n;
	vector<int> v1(n);
	int total = 0, notChuu = 0;

	for (int i = 0; i < n; i++) cin >> v1[i];
	for (int i = 0; i < n; i++) {
		int temp;
		cin >> temp;
		total += v1[i];
		if (temp == 0) notChuu += v1[i];
	}

	cout << total << '\n' << notChuu;
}