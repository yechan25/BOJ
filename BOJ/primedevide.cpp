#include <iostream>
#include <vector>

using namespace std;

vector<pair<int, int>> prime_factorization(int n) {
    vector<pair<int, int>> factors;

    // 2로 나누어 떨어지는 동안 2를 출력하고 나머지를 2로 나눕니다.
    int p = 0;
    while (n % 2 == 0) {
        n /= 2;
        p++;
    }
    if (p != 0) factors.push_back({ 2, p });

    // n이 홀수가 될 때까지 2로 나누어 떨어지지 않는 소수를 찾습니다.
    for (int i = 3; i * i <= n; i += 2) {
        int count = 0;
        while (n % i == 0) {
            n /= i;
            count++;
        }
        if (count > 0) {
            factors.push_back({ i, count });
        }
    }

    // 마지막에 남은 수가 소수입니다.
    if (n > 2) {
        factors.push_back({ n, 1 });
    }

    return factors;
}

void print_primes(int k) {
    int q = 2; bool p = false;
    for (int n = 11; n <= k; n += q) {
        vector<pair<int, int>> factors = prime_factorization(n);

        cout << n << ": ";
        if (factors.size() == 1 and factors[0].second == 1) cout << "PRIME";
        else {
            for (int i = 0; i < factors.size(); i++) {
                cout << factors[i].first;
                if (factors[i].second != 1) cout << "^" << factors[i].second;
                if (i != factors.size() - 1) cout << " x ";
            }
        }
        cout << endl;
        if (p) { q = 8; cout << endl; }
        else q = 2;
        p = !p;
    }
}

int main() {
    print_primes(1000);

    return 0;
}
