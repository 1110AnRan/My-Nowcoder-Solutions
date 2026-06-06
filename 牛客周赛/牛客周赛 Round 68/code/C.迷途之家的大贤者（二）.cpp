#include <bits/stdc++.h>
using i32 = int;

template<class T>
std::istream &operator>>(std::istream &is, std::vector<T> &v) {
    for (auto &x : v) {
        is >> x;
    }
    return is;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 n;
    std::cin >> n;
    std::vector<i32> a(n), b(n);
    std::cin >> a >> b;
    std::sort(a.begin(), a.end());
    std::sort(b.begin(), b.end());
    std::map<i32, i32> ma, mb;
    for (auto x : a) {
        ma[x]++;
    }
    for (auto x : b) {
        mb[x]++;
    }
    i32 ans = 0;
    i32 sum1 = 0, sum2 = 0;
    for (auto &[x, y] : ma) {
        if (y > 1) {
            sum1 += y - 1;
        }
        y = 1;
    }
    for (auto &[x, y] : mb) {
        if (y > 1) {
            sum2 += y - 1;
        }
        y = 1;
    }
    ans = std::max(sum1, sum2);
    if (sum1 > sum2) {
        i32 d = sum1 - sum2;
        for (auto &[x, y] : mb) {
            if (ma.count(x) and d > 0) {
                d--;
                y = 0;
                ma[x] = 0;
            }
        }
    } else if (sum1 < sum2) {
        i32 d = sum2 - sum1;
        for (auto &[x, y] : ma) {
            if (mb.count(x) and d > 0) {
                d--;
                y = 0;
                mb[x] = 0;
            }
        }
    }
    i32 sum = 0;
    for (auto &[x, y] : ma) {
        if (mb[x] > 0) {
            sum++;
        }
    }
    std::cout << ans + (sum + 1) / 2 << "\n";
    return 0;
}
