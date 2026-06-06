#include <bits/stdc++.h>

using i32 = int;

i32 a[10005];

int main() {
    std::cin.tie(nullptr);

    i32 n, m, D;
    std::cin >> n >> m >> D;
    for (i32 i = 1; i <= n; i++) {
        i32 m1, d1, m2, d2;
        std::cin >> m1 >> d1 >> m2 >> d2;
        i32 begin = (m1 - 1) * D + d1, end = (m2 - 1) * D + d2;
        for (i32 j = begin; j <= end; j++) {
            a[j] = 1;
        }
    }
    i32 ok = -1;
    for (i32 i = 1; i <= D * m; i++) {
        if (a[i] == 0) {
            ok = i;
            break;
        }
    }
    if (ok == -1) {
        std::cout << "Online";
    } else {
        std::cout << (ok + D - 1) / D << " " << ok % D;
    }

    return 0;
}
