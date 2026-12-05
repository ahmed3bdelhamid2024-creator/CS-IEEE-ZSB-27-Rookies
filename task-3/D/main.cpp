#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    int digits = 0;
    while (n > 0) {
        n /= k;
        digits++;
    }

    cout << digits << '\n';
    return 0;
}
