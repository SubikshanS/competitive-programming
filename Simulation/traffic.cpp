/*
Problem: Measuring Traffic
Division and Category: USACO Bronze, Simulation
Approach: The solution first reverses the sensor list to find the possible
traffic range at the highway entrance, then reverses through the list again
to compute the possible range at the exit.
Time Complexity: O(N).
Space Complexity: O(N), for the three sensor input arrays.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("traffic.in","r",stdin);
    freopen("traffic.out","w",stdout);
    int n;cin>>n;
    vector<string>status(n);
    vector<int>minimum(n),maximum(n);
    for(int i=0;i<n;i++){
        cin>>status[i]>>minimum[i]>>maximum[i];
    }
    int low =0,high=1e9;
    for(int i=n-1;i>=0;i--){
        if(status[i]=="none"){
            low = max(low,minimum[i]);
            high= min(high,maximum[i]);
        }
        else if(status[i]=="off"){
            low += minimum[i];
            high += maximum[i];
        }
        else if(status[i]=="on"){
            low = max(0,low-maximum[i]);
            high = max(0,high-minimum[i]);
        }
    }
    cout<<low<<" "<<high<<"\n";
    for(int i=0;i<n;i++){
        if(status[i]=="none"){
            low = max(low,minimum[i]);
            high= min(high,maximum[i]);
        }
        else if(status[i]=="on"){
            low += minimum[i];
            high += maximum[i];
        }
        else if(status[i]=="off"){
            low = max(0,low-maximum[i]);
            high = max(0,high-minimum[i]);
        }
    }
    cout<<low<<" "<<high;
     
}
