#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, k;
    std::cin >> n >> k;
    int sum = n * (n - 1) / 2;
    std::cout << sum - k;
    return 0;
}
