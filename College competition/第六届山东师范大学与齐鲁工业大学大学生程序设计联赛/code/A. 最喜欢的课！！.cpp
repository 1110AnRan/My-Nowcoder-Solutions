#include <bits/stdc++.h>

using i64 = long long;

template<class T>
std::istream& operator>>(std::istream& is, std::vector<T>& v) {
    for (auto &x : v) {
        is >> x;
    }
    return is;
}

void solve() {
    int n, k;
    std::cin >> n >> k;
    std::vector<int> a(n), b(n), c(n), d(n);
    std::cin >> a >> b >> c >> d;
    int ans = -1;
    int l = 1, r = 1e9;
    auto check = [&](int x) -> bool {
        i64 sum = 0;
        for (int i = 0; i < n; i++) {
            if (b[i] <= x) {
                sum += a[i];
            }
        }
        for (int i = 0; i < n; i++) {
            if (b[i] <= x) {
                sum -= a[i];
            }
            if (d[i] <= x) {
                if (c[i] + c[i] * sum >= k) {
                    return true;
                }
            }
        }
        return false;
    };
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (check(mid)) {
            ans = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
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
