#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    std::string s;
    std::cin >> s;
    int p = s.find(':');
    int hh = (s[p - 2] - '0') * 10 + (s[p - 1] - '0');
    int mm = (s[p + 1] - '0') * 10 + (s[p + 2] - '0');
    int tot = hh * 60 + mm;
    int ok = -1;
    for (int i = tot; i <= 1439; i++) {
        int h = i / 60;
        int m = i % 60;
        if ((h / 10 == m % 10) and (h % 10 == m / 10)) {
            ok = i - tot;
            break;
        }
    }
    if (ok == -1) {
        for (int i = 0; i < tot; i++) {
            int h = i / 60;
            int m = i % 60;
            if ((h / 10 == m % 10) and (h % 10 == m / 10)) {
                ok = 1440 - tot + i;
                break;
            }
        }
    }
    int c = (mm + ok) / 60;
    mm = (mm + ok) % 60;
    hh += c;
    if (hh >= 24) {
        hh -= 24;
    }
    std::printf("%02d:%02d\n", hh, mm);
    std::printf("%d\n", ok);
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
