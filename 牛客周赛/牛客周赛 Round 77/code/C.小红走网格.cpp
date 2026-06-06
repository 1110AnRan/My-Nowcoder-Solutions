#include <bits/stdc++.h>

using i64 = long long;

int exgcd(int a, int b, int &x, int &y) {
    if (b == 0) {
        x = 1, y = 0;
        return a;
    }
    int d = exgcd(b, a % b, y, x);
    y -= (a / b * x);
    return d;
}

void solve() {
    int x, y, a, b, c, d;
    std::cin >> x >> y >> a >> b >> c >> d;
    int xx1, yy1, xx2, yy2;
    int d1 = exgcd(a, -b, xx1, yy1);
    int d2 = exgcd(-c, d, xx2, yy2);
    if (y % d1 == 0 and x % d2 == 0) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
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
