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
    std::map<i32, i32> mp;
    std::set<i32> st;
    for (i32 i = n - 1; i >= 0; i--) {
        if (st.count(a[i] + 1)) {
            mp[a[i]] = mp[a[i] + 1] + 1;
        } else {
            mp[a[i]] = 1;
        }
        st.insert(a[i]);
    }
    i32 q;
    std::cin >> q;
    while (q--) {
        i32 x;
        std::cin >> x;
        std::cout << mp[x] << "\n";
    }

    return 0;
}
