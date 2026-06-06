#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 n;
    std::cin >> n;
    std::vector<i64> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    std::sort(a.begin(), a.end());
    i64 l, r;
    std::cin >> l >> r;
    if (a[0] > r or a[n - 1] < l) {
        std::cout << -1 << "\n";
    } else {
        i64 ans = 0;
        i64 sum1 = 0, sum2 = 0;
        int L = 0, R = n - 1;
        while (a[L] < l) {
            sum1 += l - a[L];
            L++;
        }
        while (a[R] > r) {
            sum2 += a[R] - r;
            R--;
        }
        if (sum1 == sum2) {
            ans = sum1;
        } else if (sum1 > sum2) {
            ans += sum2;
            sum1 -= sum2;
            i64 sum3 = 0;
            for (int i = L; i < n; i++) {
                sum3 += a[i] - l;
            }
            if (sum1 == sum3) {
                ans += sum1;
            } else if (sum1 < sum3) {
                ans += sum1;
            } else if (sum1 > sum3) {
                ans = -1;
            }
        } else if (sum1 < sum2) {
            ans += sum1;
            sum2 -= sum1;
            i64 sum3 = 0;
            for (int i = 0; i <= R; i++) {
                sum3 += r - a[i];
            }
            if (sum2 == sum3) {
                ans += sum2;
            } else if (sum2 < sum3) {
                ans += sum2;
            } else if (sum2 > sum3) {
                ans = -1;
            }
        }
        std::cout << ans << "\n";
    }

    return 0;
}
