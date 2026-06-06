#include <bits/stdc++.h>

using i32 = int;

void solve() {
    std::set<i32> st;
    for (i32 i = 0; i < 4; i++) {
        i32 m;
        std::cin >> m;
        st.insert(m);
    }
    if (st.size() == 1) {
        std::cout << "NO\n";
    } else {
        std::cout << "YES\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
