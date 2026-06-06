#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;
    std::set<char> st;
    for (int i = 0; i < int(s.size()); i++) {
        st.insert(s[i]);
    }
    if (int(st.size()) <= 2) {
        std::cout << -1;
        return 0;
    }
    if (int(s.size()) == 1 or int(s.size()) == 3) {
        std::cout << -1;
        return 0;
    }
    if (int(s.size()) & 1) {
        int mid = (int(s.size()) + 1) / 2 - 1;
        int fl = 0, fr = mid - 1;
        while (fl < fr) {
            std::swap(s[fl], s[fr]);
            fl++;
            fr--;
        }
        int sl = mid + 1, sr = int(s.size()) - 1;
        while (sl < sr) {
            std::swap(s[sl], s[sr]);
            sl++;
            sr--;
        }
    } else {
        int mid = (int(s.size()) + 1) / 2;
        int fl = 0, fr = mid - 1;
        while (fl < fr) {
            std::swap(s[fl], s[fr]);
            fl++;
            fr--;
        }
        int sl = mid, sr = int(s.size()) - 1;
        while (sl < sr) {
            std::swap(s[sl], s[sr]);
            sl++;
            sr--;
        }
    }
    std::cout << s;

    return 0;
}
