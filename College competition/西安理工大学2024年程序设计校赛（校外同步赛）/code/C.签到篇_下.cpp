#include <bits/stdc++.h>

using i64 = long long;

constexpr int MOD = 10007;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string x, y, z;
    std::cin >> x >> y >> z;
    i64 numx = 0, numy = 0, numz = 0;
    for (int i = 0; i < (int)x.size(); i++) {
        numx += x[i] - '0';
        numx %= MOD;
    }
    for (int i = 0; i < (int)y.size(); i++) {
        numy += y[i] - '0';
        numy %= MOD;
    }
    for (int i = 0; i < (int)z.size(); i++) {
        numz += z[i] - '0';
        numz %= MOD;
    }
    if (1.0 * numx * numy / numz + 1.0 * numy * numz / numx + 1.0 * numx * numz / numy > numx + numy + numz) {
        std::cout << ">\n";
    } else if (1.0 * numx * numy / numz + 1.0 * numy * numz / numx + 1.0 * numx * numz / numy == numx + numy + numz) {
        std::cout << "=\n";
    } else {
        std::cout << "<\n";
    }
    return 0;
}
