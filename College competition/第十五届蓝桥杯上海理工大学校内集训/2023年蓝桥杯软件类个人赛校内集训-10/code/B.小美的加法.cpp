#include <bits/stdc++.h>

using i32 = int;
using i64 = long long;

int main() {
    std::cin.tie(nullptr);
    i32 n;
    std::cin >> n;
    i64 prev;
    std::cin >> prev;
    i64 sum = prev;
    i64 Maxadd = 0;
    for (int i = 1; i < n; i++) {
        i32 temp;
        std::cin >> temp;
        if (prev * temp - prev - temp > Maxadd) {
            Maxadd = prev * temp - prev - temp;
        }
        prev = temp;
        sum += temp;
    }
    std::cout << sum + Maxadd << "\n";
    return 0;
}
