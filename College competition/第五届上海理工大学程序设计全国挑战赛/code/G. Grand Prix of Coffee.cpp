#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n, m;
    std::cin >> n >> m;
    std::vector<i32> a(n + 1);
    for (i32 i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
}

int main() {
    std::cin.tie(nullptr);

    // i32 t;
    // std::cin >> t;
    // while (t--) {
    //     solve();
    // }

    std::vector<i32> a(4);
    i32 n = 3;
    a[1] = 114514;
    a[2] = 1919810;
    a[3] = 998244353;
    std::set<i32> st;
    for (i32 i = 1; i <= 1; i++) {
        if (i == 1) {
            for (i32 j = 0; j < (1 << 30); j++) {
                if (j != a[1] and j | a[2] == a[1] | a[2]) {
                    st.insert(j);
                }
            }
        } else if (i == n) {
            for (i32 j = 0; j < (1 << 30); j++) {
                if (j != a[n] and j | a[n - 1] == a[n - 1] | a[n]) {
                    st.insert(j);
                }
            }
        } else {
            for (i32 j = 0; j < (1 << 30); j++) {
                if (j != a[i] and j | a[i - 1] == a[i] | a[i - 1] and j | a[i + 1] == a[i] | a[i + 1]) {
                    st.insert(j);
                }
            }
        }
    }
    std::cout << st.size() << "\n";

    return 0;
}
