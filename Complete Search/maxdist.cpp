#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> x(n);
    vector<long long> y(n);
    for (long long& coordinate : x) {
        cin >> coordinate;
    }
    for (long long& coordinate : y) {
        cin >> coordinate;
    }

    long long maxDistanceSquared = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            long long dx = x[i] - x[j];
            long long dy = y[i] - y[j];
            maxDistanceSquared = max(maxDistanceSquared, dx * dx + dy * dy);
        }
    }

    cout << maxDistanceSquared << '\n';
}
