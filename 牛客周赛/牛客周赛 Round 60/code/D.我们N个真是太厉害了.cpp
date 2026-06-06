#include <bits/stdc++.h>

template<class T = int>
std::vector<T> getv(int n, int start = 0) {
    std::vector<T> res(start + n);
    for (int i = start; i < start + n; i++) {
        std::cin >> res[i];
    }
    return res;
}

void solve() {
    int n;
    std::cin >> n;
    auto a = getv(n);
    std::sort(a.begin(), a.end());
    int ans = 1;
    for (int i = 0; i < n; i++) {
        if (ans > n) {
            break;
        }
        if (a[i] > ans) {
            std::cout << ans << "\n";
            return;
        }
        ans += a[i];
    }
    std::cout << "Cool!\n";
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
