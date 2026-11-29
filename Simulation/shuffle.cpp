/*
Problem: The Bovine Shuffle
Division and Category: USACO Bronze, Simulation
Approach: The solution applies the given permutation to the cow ID array
three times, using a temporary array for each pass, then prints the result.
Time Complexity: O(N).
Space Complexity: O(N).
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("shuffle.in", "r", stdin);
    freopen("shuffle.out", "w", stdout);
    int n;
    cin>>n;

    vector<int>cows(n+1);
    vector<int>index(n+1);

    for(int i=1;i<=n;i++){
        int idx;
        cin>>idx;
        index[i]=idx;
    }
    for(int i=1;i<=n;i++){
        int id;
        cin>>id;
        cows[i]=id;
    }
    int k = 3;
    vector<int>temp(n+1);
    while(k>0){
        for(int i=1;i<=n;i++){
            temp[i]=cows[index[i]];
        }
        cows=temp;
        k--;
    }
    for(int i=1;i<=n;i++){
        cout<<cows[i]<<"\n";
    }   
}