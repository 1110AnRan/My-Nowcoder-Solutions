#include <bits/stdc++.h>

using i64 = long long;
using pii = std::pair<i64, i64>;

template<class T>
std::istream& operator>>(std::istream& is, std::vector<T>& v) {
    for (auto &x : v) {
        is >> x;
    }
    return is;
}

struct DSU {
    std::vector<int> f, siz;
    DSU() {}
    DSU(int n) {
        init(n);
    }
    void init(int n) {
        f.resize(n);
        std::iota(f.begin(), f.end(), 0);
        siz.assign(n, -1);
    }
    int find(int x) {
        while (x != f[x]) {
            x = f[x] = f[f[x]];
        }
        return x;
    }
    bool same(int x, int y) {
        return find(x) == find(y);
    }
    bool merge(int x, int y) {
        x = find(x);
        y = find(y);
        if (x == y) {
            return false;
        }
        siz[x] += siz[y];
        f[y] = x;
        return true;
    }
    int size(int x) {
        return siz[find(x)];
    }
};

void solve() {
    int n, m;
    std::cin >> n >> m;
    std::vector<i64> a(n);
    std::cin >> a;
    std::vector<std::vector<pii>> adj(n);
    for (int i = 0; i < m; i++) {
        i64 u, v;
        std::cin >> u >> v;
        u--;
        v--;
        adj[u].push_back({v, a[u]});
        adj[v].push_back({u, a[v]});
    }
    std::vector<bool> vis(n, false);
    DSU dsu(n);
    i64 ans = 0;
    ans += a[0];
    vis[0] = true;
    for (auto [v, w] : adj[0]) {
        vis[v] = true;
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
