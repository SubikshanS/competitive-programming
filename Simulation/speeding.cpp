/*
Problem: Speeding Ticket
Division and Category: USACO Bronze, Simulation
Approach: The solution expands both segment lists into 100 position entries,
then finds the largest difference between Bessie's speed and the road limit.
Time Complexity: O(N + M + 100), effectively O(N + M).
Space Complexity: O(100), effectively O(1).
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
	
    freopen("speeding.in", "r", stdin);
    freopen("speeding.out", "w", stdout);

    int n,m;
    cin>> n>> m;

    vector<int>limit(100);
    vector<int>bessie(100);

    int idx = 0;
    for(int i=0;i<n;i++){
        int len,lim;
        cin>>len>>lim;
        
        for(int j=0;j<len;j++){
            limit[idx]=lim;
            idx++;
        }
    }
    idx=0;
    for(int i=0;i<m;i++){
        int len,lim;
        cin>>len>>lim;
        for(int j=0;j<len;j++){
            bessie[idx]=lim;
            idx++;
        }
    }
    int ans = 0;
    for(int i=0;i<100;i++){
        ans = max(ans,bessie[i]-limit[i]);
    }
    cout<<ans;
}
