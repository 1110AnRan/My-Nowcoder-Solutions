#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i32 n;
    std::cin >> n;
    std::vector<i32> a(n);
    for (i32 i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    if (n == 1) {
        std::cout << 0 << "\n";
        return 0;
    }
    std::set<i32> st;
    for (i32 i = n - 2; i >= 0; i--) {
        a[i] = std::max(a[i], a[i + 1]);
        st.insert(a[i]);
    }
    st.insert(a[n - 1]);
    std::cout << (i32)st.size() - 1 << "\n";

    return 0;
}
