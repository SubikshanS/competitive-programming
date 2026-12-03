/*
Problem: The Circular Barn
Division and Category: USACO Bronze, Simulation
Approach: Try each room as the entrance and calculate the total distance
traveled by cows assigned to that room.
Time Complexity: O(N^2).
Space Complexity: O(N).
*/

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
