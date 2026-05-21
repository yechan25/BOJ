#include <iostream>
using namespace std;

int main() {
    double x, y;
    while (true) {
        cin >> x >> y;
        if (x == 0 or y == 0) cout << "AXIS";
        if (x == 0 and y == 0) break;
        else if (x > 0 and y > 0) cout << "Q1";
        else if (x < 0 and y > 0) cout << "Q2";
        else if (x < 0 and y < 0) cout << "Q3";
        else if (x > 0 and y < 0) cout << "Q4";
        cout << '\n';
    }
}