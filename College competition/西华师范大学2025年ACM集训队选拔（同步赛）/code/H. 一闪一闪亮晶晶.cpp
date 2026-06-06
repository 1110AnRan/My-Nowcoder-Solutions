#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n;
    std::cin >> n;
    std::set<i32> st;
    for (i32 i = 0; i < n; i++) {
        i32 m;
        std::cin >> m;
        st.insert(m);
    }
    std::cout << st.size() << "\n";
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
