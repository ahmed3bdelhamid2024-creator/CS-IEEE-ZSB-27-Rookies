#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    long long n;
    cin >> n;

    long long tot = n * (n + 1) / 2;
    if (tot % 2) {
        cout << "NO\n";
        return 0;
    }

    long long need = tot / 2;
    vector<int> v1, v2;
    for (int i = n; i >= 1; i--) {
        if (need >= i) {
            v1.push_back(i);
            need -= i;
        } else {
            v2.push_back(i);
        }
    }

    cout << "YES\n";
    cout << v1.size() << "\n";
    for (int i = 0; i < v1.size(); i++) cout << v1[i] << " ";
    cout << "\n" << v2.size() << "\n";
    for (int i = 0; i < v2.size(); i++) cout << v2[i] << " ";
    cout << "\n";

    return 0;
}
