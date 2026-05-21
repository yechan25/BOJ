#include <iostream>
#include <map>
#include <vector>
using namespace std;

vector<long long int> A, B;
map<long long int, long long int> a, b;
long long int T;
int n, m;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);

	cin >> T;
	cin >> n;
	A.push_back(0);
	for (int i = 1; i <= n; i++) {
		long long int t;
		cin >> t;
		A.push_back(t + A[i - 1]);
	}
	for (int i = 0; i <= n; i++) {
		for (int j = i + 1; j <= n; j++) {
			a[A[j] - A[i]]++;
		}
	}
	cin >> m;
	B.push_back(0);
	for (int i = 1; i <= m; i++) {
		long long int t;
		cin >> t;
		if (i == 0) B.push_back(t);
		else B.push_back(t + B[i - 1]);
	}
	for (int i = 0; i <= m; i++) {
		for (int j = i + 1; j <= m; j++) {
			b[B[j] - B[i]]++;
		}
	}
	/*
	cout << "\n\n==\n\n";
	for (map<int, int>::iterator iter = a.begin(); iter != a.end(); iter++) cout << (*iter).first << " " << (*iter).second << '\n';
	cout << "\n\n==\n\n";
	for (map<int, int>::iterator iter = b.begin(); iter != b.end(); iter++) cout << (*iter).first << " " << (*iter).second << '\n';
	*/
	long long int t = 0;
	for (map<long long int, long long int>::iterator iter = a.begin(); iter != a.end(); iter++) {
		long long int temp = (*iter).first;
		map<long long int, long long int>::iterator iter2 = b.find(T - temp);
		if (iter2 != b.end()) t += (*iter).second * (*iter2).second;
	}
	cout << t;
}