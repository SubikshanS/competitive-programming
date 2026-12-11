#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("pails.in", "r", stdin);
    freopen("pails.out", "w", stdout);

    long long x, y, m;
    cin >> x >> y >> m;

    long long maxMilk = 0;
    for (long long i = 0; i * x <= m; ++i) {
        for (long long j = 0; i * x + j * y <= m; ++j) {
            maxMilk = max(maxMilk, i * x + j * y);
        }
    }

    cout << maxMilk << '\n';
}
