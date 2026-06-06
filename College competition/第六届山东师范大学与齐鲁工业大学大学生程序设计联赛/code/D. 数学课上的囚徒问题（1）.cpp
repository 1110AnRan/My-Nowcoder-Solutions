#include <bits/stdc++.h>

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
        return std::abs(siz[find(x)]);
    }
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin >> n;
    std::vector<int> a(n);
    std::cin >> a;
    DSU dsu(n);
    for (int i = 0; i < n; i++) {
        dsu.merge(i, a[i] - 1);
    }
    int min = 5000, max = -5000;
    for (int i = 0; i < n; i++) {
        min = std::min(min, dsu.size(i));
        max = std::max(max, dsu.size(i));
    }
    std::cout << min << " " << max << "\n";
    return 0;
}
