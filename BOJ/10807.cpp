#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

	int v;

int main()
{
	int N;
	vector<int> vs;

	cin >> N;
	for (int i = 0; i < N; i++)
	{
		int temp;
		cin >> temp;
		vs.push_back(temp);
	}
	cin >> v;

	int a = count(vs.begin(), vs.end(), v);
	cout << a;
}