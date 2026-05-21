/*		3	4	12
	01	+3
	02	+2
	03	+1
	04	+1
	05	
	06	+0
	07	
	08	-1
	09	-1
	10	
	11	
	12	-2

	각 수마다 약수 계산: max 100
	그거 표시: N번 걸림
	각 수마다 배수 표시: 100000/N
	각 수마다 100 * 1000000
*/
#include <iostream>
using namespace std;

int N;
int v[100100];
int seive[1000100];

int main() {
	cin >> N;

	for (int i = 0; i < N; i++) cin >> v[i];

	for (int i = 0; i < N; i++) {
		if (v[i] != 1) seive[1]++;
		for (int j = 2; j * j <= v[i]; j++) {
			if (v[i] % j == 0) {
				if (j * j == v[i]) seive[j]++;
				else {
					seive[j]++;
					seive[v[i] / j]++;
				}
			}
		}
		for (int j = v[i] + v[i]; j <= 1000000; j += v[i]) {
			seive[j]--;
		}
	}

	for (int i = 0; i < N; i++) {
		cout << seive[v[i]] << " ";
	}
}