#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 n, x;
    std::cin >> n >> x;
    if (x <= n) {
        i64 ans = 1;
        std::map<i64, i64> mp;
        for (i64 i = 2; i * i <= x; i++) {
            while (x % i == 0) {
                x /= i;
                mp[i]++;
            }
        }
        if (x > 1) {
            mp[x]++;
        }
        for (auto [k, v] : mp) {
            ans *= v + 1;
        }
        if (ans & 1) {
            std::cout << "ON\n";
        } else {
            std::cout << "OFF\n";
        }
    } else {
        i64 cnt = 0;
        std::set<i64> st;
        for (i64 i = 1; i * i <= x and i <= n; i++) {
            if (x % i == 0 and st.find(i) == st.end()) {
                cnt++;
                st.insert(i);
                if (x / i <= n and st.find(x / i) == st.end()) {
                    cnt++;
                    st.insert(x / i);
                }
            }
        }
        if (cnt & 1) {
            std::cout << "ON\n";
        } else {
            std::cout << "OFF\n";
        }
    }

    return 0;
}
