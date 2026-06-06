#include <bits/stdc++.h>
using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;

std::ostream &operator<<(std::ostream &os, i128 n) {
    std::string s;
    while (n) {
        s += '0' + n % 10;
        n /= 10;
    }
    std::reverse(s.begin(), s.end());
    return os << s;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 n, m, k;
    std::cin >> n >> m >> k;
    std::set<i64> st;
    std::vector<i64> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        st.insert(a[i]);
    }
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (m <= 0 and k <= 0) {
            break;
        }
        if (a[i] >= m) {
            if (k > 0) {
                k--;
                st.erase(a[i]);
            } else {
                m -= a[i];
                if (m <= 0) {
                    break;
                }
            }
        } else if (a[i] < m) {
            m--;
            st.erase(a[i]);
        }
        cnt++;
    }
    std::cout << cnt << "\n";

    return 0;
}
