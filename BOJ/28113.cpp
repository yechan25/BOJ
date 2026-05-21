#include <iostream>
using namespace std;

int main() {
    int n, a, b;
    cin >> n >> a >> b;

    if (a < b and a < n + a) cout << "Bus";
    else if (a > b and b < n + a) cout << "Subway";
    else cout << "Anything";
}