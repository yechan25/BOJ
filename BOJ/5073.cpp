#include <iostream>
using namespace std;

bool is_valid_triangle(int a, int b, int c) {
    return (a > 0 && b > 0 && c > 0 && a + b > c && a + c > b && b + c > a);
}

int main() {
    while (true) {
        int a, b, c;
        cin >> a >> b >> c;
        if (a == 0 && b == 0 && c == 0) break;
        if (!is_valid_triangle(a, b, c)) {
            cout << "Invalid" << endl;
            continue;
        }
        if (a == b && b == c) cout << "Equilateral" << endl;
        else if (a == b || a == c || b == c) cout << "Isosceles" << endl;
        else cout << "Scalene" << endl;
    }
    return 0;
}
