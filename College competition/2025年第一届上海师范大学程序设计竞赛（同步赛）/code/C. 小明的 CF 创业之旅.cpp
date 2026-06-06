#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    std::string s;
    std::cin >> s;
    int n = s.size();
    s = " " + s;
    std::vector<i64> prec(n + 1), pref(n + 1), prez(n + 1), prey(n + 1);
    i64 ans = 0, cur = 0;
    for (int i = 1; i <= n; i++) {
        prec[i] = prec[i - 1];
        pref[i] = pref[i - 1];
        prez[i] = prez[i - 1];
        prey[i] = prey[i - 1];
        if (s[i] == 'c') {
            prec[i]++;
        }
        if (s[i] == 'f') {
            pref[i]++;
            cur += prec[i];
        }
        if (s[i] == 'z') {
            prez[i]++;
        }
        if (s[i] == 'y') {
            prey[i]++;
            cur -= prez[i];
        }
        ans = std::min(ans, cur);
    }
    if (ans < 0) {
        std::cout << "NO\n";
        std::cout << -ans << "\n";
    } else {
        std::cout << "YES\n";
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
