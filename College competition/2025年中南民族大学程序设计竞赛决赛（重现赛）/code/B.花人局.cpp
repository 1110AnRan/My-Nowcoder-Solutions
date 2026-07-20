#include <bits/stdc++.h>

using i64 = long long;

int main() {

    int n;
    std::cin >> n;
    std::vector<int> a(n + 1);
    int tmp = -1;
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        if (a[i] > 1) {
            tmp = i;
            break;
        }
    }

    if (tmp == -1) {
        std::cout << (n % 2 == 1 ? "Amy" : "Elma");
    } else {
        std::cout << (tmp % 2 == 1 ? "Amy" : "Elma");
    }


    return 0;
}