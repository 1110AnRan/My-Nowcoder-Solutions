#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, k;
    std::cin >> n >> k;
    std::vector<int> S(n + 1), t(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> S[i];
    }
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        std::cin >> t[i];
        if (t[i] != S[i]) {
            cnt++;
        }
    }

    if (cnt == 0) {
        std::cout << "YES" << std::endl;
        return;
    }

    if (k == n) {
        std::cout << (cnt == n ? "YES" : "NO") << std::endl;
    } else if (k % 2 == 0) {
        std::cout << (cnt % 2 == 0 ? "YES" : "NO") << std::endl;
    } else {
        std::cout << "YES" << std::endl;
    }

}

int main() {

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }


    return 0;
}