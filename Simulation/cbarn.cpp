// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("cbarn.in","r",stdin);
    freopen("cbarn.out","w",stdout);
	long long minimum = 1e18;
    int n;cin>>n;
    vector<int>cows(n);
    for(int i=0;i<n;i++){
        cin>>cows[i];
    }
    for(int i=0;i<n;i++){
        long long total =0;
        for(int j=0;j<n;j++){
            total+=cows[(i+j)%n]*j;
        }
        minimum = min(minimum,total);
    }
    cout<<minimum;
}
