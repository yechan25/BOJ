#include <iostream>
#include <iomanip>
#include <vector>

using namespace std;

int main() {
    int case_num = 1;
    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        vector<int> data(n);
        for (int i = 0; i < n; ++i) {
            cin >> data[i];
        }

        double median;
        if (n % 2 == 1) {
            median = data[n / 2]; // (n+1)/2¹øÂ° ¡æ 0-indexed·Î n/2
        }
        else {
            median = (data[n / 2 - 1] + data[n / 2]) / 2.0;
        }

        cout << fixed << setprecision(1);
        cout << "Case " << case_num++ << ": " << median << '\n';
    }
    return 0;
}
