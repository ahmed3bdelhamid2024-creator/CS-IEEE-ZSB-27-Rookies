#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, n;
    cin >> x >> n;

    vector<int> w(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> w[i];
    }

    vector<bool> attached(n + 1, false);

    int q;
    cin >> q;
    while (q--) {
        int p;
        cin >> p;

        if (attached[p]) {
            x -= w[p];
        } else {
            x += w[p];
        }
        attached[p] = !attached[p];

        cout << x << "\n";
    }

    return 0;
}
