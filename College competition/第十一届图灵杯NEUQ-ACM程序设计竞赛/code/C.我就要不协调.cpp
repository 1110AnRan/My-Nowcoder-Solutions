#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n;
    std::cin >> n;
    bool flag = true;
    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        if (i >= 2 and a[i] < a[i - 1]) {
            flag = false;
        }
    }
    if (not flag) {
        std::cout << 0 << "\n";
        return;
    }
    std::priority_queue<int, std::vector<int>, std::greater<int>> q;
    for (int i = 1; i < n; i++) {
        for (int j = i + 1; j <= n; j++) {
            if (a[i] == a[j]) {
                q.push(1);
            } else {
                q.push(a[j] - a[i] + 1);
            }
        }
    }
    std::cout << (q.top() + 1) / 2 << "\n";
}

int main() {
    std::cin.tie(nullptr);
    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
