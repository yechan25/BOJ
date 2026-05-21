#include <iostream>
#include <vector>
using namespace std;

int binary_search(vector<int>& v, int key) {
	int s = 0, e = v.size() - 1;

	while (s <= e) {
		int c = (s + e) / 2;

		if (v[c] == key) return c;
		else if (v[c] > key) e = c - 1;
		else s = c + 1;
	}
	return -1;
}

int lower_bound(vector<int>& v, int key) {
	int s = 0, e = v.size() - 1;

	while (s < e) {
		int c = (s + e) / 2;

		if (v[c] >= key) e = c;
		else s = c + 1;
	}
	
	return e;
}

int upper_bound(vector<int>& v, int key) {
	int s = 0, e = v.size() - 1;

	while (s < e) {
		int c = (s + e) / 2;

		if (v[c] <= key) s = c + 1;
		else e = c;
	}

	return e;
}

int main() {
	vector<int> v;
	for (int i = 0; i < 10; i++) v.push_back(i);

	cout << binary_search(v, 11);
}