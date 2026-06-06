#include <bits/stdc++.h>

using i64 = long long;

constexpr int maxn = 100010;

int ai1[maxn];

void solve() {
    int n;
    std::cin >> n;
    for (int i = 1; i <= n; i++) {
        std::cin >> ai1[i];
    }
    i64 ans = 0;
    int N = n - 1, j = 0;
    while (N--) {
        j++;
        int index = j;
        for (int i = j + 1; i <= n; i++) {
            if (ai1[i] < ai1[index]) {
                index = i;
            }
        }
        if (index != j) {
            std::swap(ai1[index], ai1[j]);
            ans++;
        }
        bool flag = true;
        for (int i = j + 1; i <= n - 1; i++) {
            if (ai1[i] >= ai1[i + 1]) {
                flag = false;
                break;
            }
        }
        if (flag) {
            break;
        }
    }
    std::cout << ans;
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
