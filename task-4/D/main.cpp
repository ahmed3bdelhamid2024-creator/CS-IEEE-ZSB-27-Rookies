#include <iostream>
#include <numeric> /

using namespace std;

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long t = a % b;
        a = b;
        b = t;
    }
    return a;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long x;
    cin >> x;

    long long best_a = 1, best_b = x;

    for (long long d = 1; d * d <= x; d++) {
        if (x % d == 0) {
            long long other = x / d;
            if (gcd(d, other) == 1) {
                best_a = d;
                best_b = other;
            }
        }
    }

    cout << best_a << " " << best_b << "\n";
    return 0;
}
