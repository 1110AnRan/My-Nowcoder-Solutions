#include <bits/stdc++.h>
using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<std::vector<int>> a(n);
    std::vector<bool> vis(n, false), p(n, false);
    std::set<int> st;
    for (int i = 0; i < n; i++) {
        int k;
        std::cin >> k;
        for (int j = 0; j < k; j++) {
            int m;
            std::cin >> m;
            a[i].push_back(m);
        }
        if (k == 1) {
            vis[a[i][0]] = true;
            st.insert(i);
        }
    }

    std::function<void(int)> dfs = [&](int u) -> void {
        if (st.size() == n) {
            return;
        }
        for (auto x : a[u]) {
            if (not vis[x]) {
                vis[x] = true;
                st.insert(u);
                for (int i = u + 1; i < n; i++) {
                    if (not p[i]) {
                        dfs(i);
                    }
                }
                vis[x] = false;
                st.erase(u);
            }
        }
    };

    for (int i = 0; i < n; i++) {
        if (not p[i]) {
            dfs(i);
        }
    }
    std::cout << (st.size() == n ? "Yes" : "No") << "\n";

    return 0;
}
