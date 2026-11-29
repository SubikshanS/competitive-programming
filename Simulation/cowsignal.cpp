/*
Problem: The Cow-Signal
Division and Category: USACO Bronze, Simulation
Approach: Each input character is repeated K times to form a horizontally
enlarged row, and each enlarged row is printed K times.
Time Complexity: O(M * N * K), for enlarging and printing the full output.
Space Complexity: O(N * K), for the widened row and the input row.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("cowsignal.in","r",stdin);
    freopen("cowsignal.out","w",stdout);

    int m,n,k;
    cin>> m >> n >> k;

    for(int i=0;i<m;i++){
        string row;
        cin>>row;

        string wide = "";
        for(int j=0;j<n;j++){
            for(int copy = 0;copy<k;copy++){
                wide+=row[j];
            }
        }
        for(int copy = 0;copy<k;copy++){
            cout<<wide<<endl;
        }
    }
}
