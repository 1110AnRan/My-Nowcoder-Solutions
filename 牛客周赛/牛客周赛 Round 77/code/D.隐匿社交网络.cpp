#include <bits/stdc++.h>

using i64 = long long;

struct DSU {
    std::vector<int> f, siz;

    DSU() {}
    DSU(int n) {
        init(n);
    }

    void init(int n) {
        f.resize(n);
        std::iota(f.begin(), f.end(), 0);
        siz.assign(n, 1);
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
    int n;
    std::cin >> n;
    std::vector<i64> w(n);
    for (int i = 0; i < n; i++) {
        std::cin >> w[i];
    }

    DSU dsu(n);
    std::vector<int> f(100, -1);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= 60; j++) {
            if (w[i] & (1LL << j)) {
                if (f[j] == -1) {
                    f[j] = i;
                } else {
                    dsu.merge(i, f[j]);
                }
            }
        }
    }
    int ans = 1;
    for (int i = 0; i < n; i++) {
        ans = std::max(ans, dsu.size(i));
    }
    std::cout << ans << "\n";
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
