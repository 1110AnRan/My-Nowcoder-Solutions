#include<bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);

    i64 a, b, c;
    std::cin >> a >> b >> c;
    i64 ans1 = 0, ans2 = 0;
    i64 na = a, nb = b, nc = c;
    ans1 += a / 3;
    a %= 3;
    ans1 += b / 3;
    b %= 3;
    ans1 += c / 3;
    c %= 3;
    i64 x1 = std::min(a, std::min(b, c));
    ans1 += x1;

    i64 x2 = std::min(na, std::min(nb, nc));
    ans2 += std::min(na, std::min(nb, nc));
    na -= x2;
    nb -= x2;
    nc -= x2;
    ans2 += na / 3;
    ans2 += nb / 3;
    ans2 += nc / 3;
    std::cout << std::max(ans1, ans2);

    return 0;
}
