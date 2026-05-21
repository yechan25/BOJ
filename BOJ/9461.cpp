#include <iostream>
#include <vector>
using namespace std;

vector<long long int> values(110, -1);

long long int qqq(int n) {
    if (1 <= n and n <= 3) return 1;
    else if (n == 4 or n == 5) return 2;
    if (values[n] != -1) return values[n];
    values[n] = qqq(n - 1) + qqq(n - 5);
    return values[n];
}

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        cout << qqq(a) << endl;
    }
}