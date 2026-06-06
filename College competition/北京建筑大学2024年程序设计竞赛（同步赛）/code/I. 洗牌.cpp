#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::stack<int> st;
    for (int i = 54; i >= 1; i--) {
        st.push(i);
    }
    int n;
    std::cin >> n;
    while (n--) {
        int l, r;
        std::cin >> l >> r;
        std::vector<int> t1, t2;
        for (int i = 1; i < l; i++) {
            t1.push_back(st.top());
            st.pop();
        }
        for (int i = 1; i <= r - l + 1; i++) {
            t2.push_back(st.top());
            st.pop();
        }
        for (int i = t1.size() - 1; i >= 0; i--) {
            st.push(t1[i]);
        }
        for (int i = t2.size() - 1; i >= 0; i--) {
            st.push(t2[i]);
        }
    }
    while (st.size()) {
        std::cout << st.top() << ' ';
        st.pop();
    }
    return 0;
}
