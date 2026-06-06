#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        std::cin >> b[i];
    }
    int mx = *std::max_element(a.begin(), a.end());
    int mn = *std::min_element(b.begin(), b.end());
    std::cout << mx << ' ' << mn << "\n";
    bool flag = false;
    for (int i = 0; i < n; i++) {
        if (a[i] > b[i]) {
            flag = true;
            break;
        }
    }
    if (flag) {
        std::cout << "WinWinWin!!!\n";
    } else if (mx > mn) {
        std::cout << "HaHa\n";
    } else {
        std::cout << "AreYouOK?\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}
