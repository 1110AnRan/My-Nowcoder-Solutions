#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string a;
    int b;
    std::cin >> a >> b;
    int sum = 0;
    for (int i = 0; i < int(a.size()); i++) {
        sum = (sum * 10 + (a[i] - '0')) % b;
    }
    std::cout << std::gcd(b, sum) << "\n";

    return 0;
}
