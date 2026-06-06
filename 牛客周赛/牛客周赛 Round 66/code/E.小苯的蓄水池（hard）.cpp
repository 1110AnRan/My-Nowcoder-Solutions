#include <bits/stdc++.h>
using i32 = int;
using i64 = long long;

struct DSU {
    std::vector<i64> f, siz, val;

    DSU() {}
    DSU(i32 n) {
        init(n);
    }

    void init(i32 n) {
        f.resize(n);
        std::iota(f.begin(), f.end(), 0);
        siz.assign(n, 1);
        val.assign(n, 0);
    }

    i32 find(i32 x) {
        while (x != f[x]) {
            x = f[x] = f[f[x]];
        }
        return x;
    }

    bool same(i32 x, i32 y) {
        return find(x) == find(y);
    }

    bool merge(i32 x, i32 y) {
        x = find(x);
        y = find(y);
        if (x == y) {
            return false;
        }
        siz[x] += siz[y];
        val[x] += val[y];
        f[y] = x;
        return true;
    }

    i64 size(i32 x) {
        return siz[find(x)];
    }

    i64 getw(i32 x) {
        return val[find(x)];
    }
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 n, q;
    std::cin >> n >> q;
    DSU dsu(n);
    for (i32 i = 0; i < n; ++i) {
        std::cin >> dsu.val[i];
    }
    std::cout << std::fixed << std::setprecision(10);
    for (i32 i = 1; i <= q; ++i) {
        i32 op;
        std::cin >> op;
        if (op == 1) {
            i32 l, r;
            std::cin >> l >> r;
            l--;
            r--;
            for (i32 j = dsu.find(l); j < r; j = dsu.find(j)) {
                dsu.merge(j + 1, j);
            }
        } else {
            i32 l;
            std::cin >> l;
            l--;
            std::cout << 1.0 * dsu.getw(l) / dsu.size(l) << "\n";
        }
    }
    return 0;
}
