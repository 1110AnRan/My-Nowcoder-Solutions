#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    std::cin >> s;
    std::set<char> st;
    for (auto c : s) {
        st.insert(c);
    }
    int n = st.size();
    if (n == 1) {
        std::cout << 0 << "\n";
    } else if (n == 2) {
        std::cout << 1 << "\n";
    } else {
        std::cout << 2 << "\n";
    }

    return 0;
}
