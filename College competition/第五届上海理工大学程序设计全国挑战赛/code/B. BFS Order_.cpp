#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n;
    std::cin >> n;
    std::vector<i32> a(n + 1);
    for (i32 i = 1; i <= n; i++) {
        std::cin >> a[i];
    }

    if (a[1] != 1) {
        std::cout << "NO\n";
        return;
    }

    std::set<i32> st;
    st.insert(1);
    i32 cur = 1;
    for (i32 i = 2; i <= n; i += (1 << cur++)) {
        i32 ok = 1;
        for (i32 j = i; j <= i + (1 << cur) - 1 and j <= n; j++) {
            if (not st.count(a[j] / 2)) {
                std::cout << "NO\n";
                return;
            }
        }
        if (ok) {
            for (i32 j = i; j <= i + (1 << cur) - 1 and j <= n; j++) {
                st.insert(a[j]);
            }
        }
    }

    std::cout << "YES\n";
}

int main() {
    std::cin.tie(nullptr);

    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
