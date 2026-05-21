#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int n;
	int r = 0;

	cin >> n;

	if (n == 0) {
		cout << r;
		return 0;
	}
	vector<int> numbers(n);

	for (int i = 0; i < n; i++)	cin >> numbers[i];


	sort(numbers.begin(), numbers.end());


	int t = round(n * 0.15);
	double sum = 0;


	for (int i = t; i < n - t; i++) sum += numbers[i];


	r = round(sum / (n - t * 2));

	cout << r;

	return 0;
}