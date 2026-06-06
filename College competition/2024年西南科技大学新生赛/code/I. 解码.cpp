#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, k;
    std::cin >> n >> k;
    std::string s;
    std::cin >> s;
    for (int i = 0; i < n; i++) {
        if (s[i] >= 'a' and s[i] <= 'z') {
            if (char(s[i] - k) < 'a') {
                s[i] = 'z' - ('a' - s[i] + k) + 1;
            } else {
                s[i] -= k;
            }
        } else if (s[i] >= 'A' and s[i] <= 'Z') {
            if (char(s[i] - k) < 'A') {
                s[i] = 'Z' - ('A' - s[i] + k) + 1;
            } else {
                s[i] -= k;
            }
        }
    }
    std::cout << s << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
