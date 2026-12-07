#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;
    while (n--) {
        int x;
        cin >> x;
        int counter = 0;

        for (int i = 1; i * i <= x; i++) {
            if (x % i == 0) {
                if (i * i == x) {
                    counter += 1;
                } else {
                    counter += 2;
                }
            }
        }

        cout << counter << "\n";
    }

    return 0;
}
