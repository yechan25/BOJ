#include <iostream>
#include <vector>
#define inf 1'000'000
using namespace std;

vector<long long int> yaksu(inf * 1.1, 1);
vector<long long int> nujot(inf * 1.1, 1);
int t;

void fillyaksu() {
	for (long long int i = 2; i <= inf; i++)
		for (long long int j = i; j <= inf; j += i)
			yaksu[j] += i;

	for (int i = 2; i <= inf; i++)
		nujot[i] = nujot[i - 1] + yaksu[i];
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	fillyaksu();
	cin >> t;

	while (t--) {
		int n;
		cin >> n;
		cout << nujot[n] << '\n';
	}
}