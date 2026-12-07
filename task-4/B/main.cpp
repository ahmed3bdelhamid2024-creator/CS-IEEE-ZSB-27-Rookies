#include <iostream>

using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        long long a = -1, b = -1, c = -1;

        for (long long i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                a = i;
                n /= i;
                break;
            }
        }

        if (a != -1) {
            for (long long i = a + 1; i * i <= n; i++) {
                if (n % i == 0) {
                    b = i;
                    c = n / i;
                    break;
                }
            }
        }

        if (b != -1 && c != -1 && a != b && a != c && b != c && c >= 2) {
            cout << "YES\n" << a << " " << b << " " << c << "\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
