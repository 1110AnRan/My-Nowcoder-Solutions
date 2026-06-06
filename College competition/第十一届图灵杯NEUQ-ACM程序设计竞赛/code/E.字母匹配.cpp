#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::cin.tie(nullptr);
    int n, k;
    std::cin >> n >> k;
    i32 sum = 0;
    std::array<i32, 128> m{};
    for (int i = 0; i < n; i++) {
        char c;
        std::cin >> c;
        if ((c >= 'A' and c <= 'Z') or (c >= 'a' and c <= 'z')) {
            m[c]++;
        }
    }
    for (int i = 65; i <= 90; i++) {
        if (m[i] != 0 and m[i + 32] != 0) {
            if (m[i] >= m[i + 32]) {
                sum += m[i + 32];
                m[i] -= m[i + 32];
                m[i + 32] = 0;
            } else {
                sum += m[i];
                m[i + 32] -= m[i];
                m[i] = 0;
            }
        }
    }
    for (int i = 65; i <= 122; i++) {
        while (m[i] >= 2) {
            sum += 1;
            m[i] -= 2;
        }
    }
    std::cout << sum << "\n";
    return 0;
}
