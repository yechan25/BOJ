#include <iostream>
using namespace std;

int main() {
    int n0, a0, a1, c;
    cin >> a1 >> a0 >> c >> n0;
    if (c == a1) {
        if (a0 <= 0) cout << 1;
        else cout << 0;
    }
    else if (c > a1) {
        if (n0 >= a0 / (c - a1)) cout << 1;
        else cout << 0;
    }
    else cout << 0;
}