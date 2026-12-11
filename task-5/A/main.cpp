#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cin >> s;

    int c=1, ans = 1;
    for (int i = 1; i < (int)s.size(); i++) {
        if (s[i] == s[i - 1]) {
            c++;
        } else {

            c=1;
        }
        ans = max(ans, c);
    }

    cout << ans << '\n';
    return 0;
}
