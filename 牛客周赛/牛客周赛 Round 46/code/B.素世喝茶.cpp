#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, x;
    std::cin >> n >> x;
    std::vector<i64> a(n + 1);
    std::map<i64, i64> mp;
    std::multiset<i64> st;
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        mp[a[i]]++;
        st.insert(a[i]);
    }
    mp[a[x]]--;
    st.extract(a[x]);
    std::cout << mp[*st.rbegin()];

    return 0;
}
