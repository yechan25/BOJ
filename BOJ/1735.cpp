#include <iostream>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

int main() {
    int a1, a2, b1, b2;
    cin >> a1 >> a2 >> b1 >> b2;
    // a1  b1  a1*b2+a2*b1
    // a2  b2     a2*b2

    int c1 = a1 * b2 + a2 * b1, c2 = a2 * b2, g = gcd(c1, c2);
    cout << c1 / g << " " << c2 / g;
}