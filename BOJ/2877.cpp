#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long n;
    cin >> n; n += 1;

    long long L = (int)log2(n);
    long long base = 1LL << L;
    long long k = n - base;

    string s;
    for (int i = L - 1; i >= 0; i--) {
        s.push_back((k & (1LL << i)) ? '7' : '4');
    }

    cout << s;
    return 0;
}
