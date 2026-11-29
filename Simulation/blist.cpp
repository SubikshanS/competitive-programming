/*
Problem: The Bucket List
Division and Category: USACO Bronze, Simulation
Approach: For each time from 1 to 1000, the solution adds the bucket
requirements of every cow whose interval includes that time and records the
maximum concurrent requirement.
Time Complexity: O(N * 1000), effectively O(N) for the fixed 1000-time limit.
Space Complexity: O(N), for the three input vectors.
*/

#include <bits/stdc++.h>
using namespace std;

int main(){

    freopen("blist.in","r",stdin);
    freopen("blist.out","w",stdout);
    
    int n;cin>>n;
    
    vector<int>s(n),t(n),b(n);
    for(int i=0;i<n;i++) cin>>s[i]>>t[i]>>b[i];

    int maxb = 0;

    for(int time=1;time<=1000;time++){
        int current = 0;
        for(int i=0;i<n;i++){
            if(s[i]<=time && time<=t[i]) current+=b[i];
        }
        maxb = max(current,maxb);
    }
    cout<<maxb;
}  