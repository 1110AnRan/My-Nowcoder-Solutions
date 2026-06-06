#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, q;
    std::cin >> n >> q;

    std::vector<int> a(n);
    std::map<int, i64> cnt;
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        cnt[a[i]]++;
    }

    for (int i = 0; i < q; i++) {
        i64 l, r;
        int op;
        std::cin >> l >> r >> op;
        l--;

        i64 rangl = l / n;
        i64 rangr = r / n;
        int gapl = l % n;
        int gapr = r % n;

        std::map<int, i64> mpl, mpr;
        for (int j = 0; j < gapl; j++) {
            mpl[a[j]]++;
        }
        for (int j = 0; j < gapr; j++) {
            mpr[a[j]]++;
        }
        for (auto [k, v] : cnt) {
            mpl[k] += v * rangl;
            mpr[k] += v * rangr;
        }

        i64 cl = mpr[op] - mpl[op];
        std::cout << cl * (cl - 1) / 2 << "\n";
    }

    return 0;
}
