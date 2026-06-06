#include <bits/stdc++.h>

void solve() {
    std::string s;
    std::cin >> s;
    int ok = 0;
    int n = s.size();
    std::vector<int> a(n, -1);
    a[n - 1] = (s[n - 1] - '0');
    for (int i = n - 2; i >= 0; i--) {
        a[i] = std::max(s[i] - '0', a[i + 1]);
    }
    for (int i = 0; i < n; i++) {
        if ((s[i] - '0') < a[i]) {
            ok = 1;
        }
    }
    if (ok) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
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
