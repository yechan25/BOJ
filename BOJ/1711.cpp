#include <iostream>
#include <vector>
using namespace std;

vector<pair<long long int, long long int>> v;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		long long int p, q;
		cin >> p >> q;
		v.push_back({ p, q });
	}

	int total = 0;
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			for (int k = j + 1; k < n; k++) {
				pair<long long int, long long int> p1 = v[i], p2 = v[j], p3 = v[k];
				long long int d1 = (p1.first - p2.first) * (p1.first - p2.first) + (p1.second - p2.second) * (p1.second - p2.second),
					d2 = (p1.first - p3.first) * (p1.first - p3.first) + (p1.second - p3.second) * (p1.second - p3.second),
					d3 = (p2.first - p3.first) * (p2.first - p3.first) + (p2.second - p3.second) * (p2.second - p3.second);
				if (d1 == d2 + d3 or d2 == d1 + d3 or d3 == d1 + d2) total++;
			}
		}
	}

	cout << total;
}