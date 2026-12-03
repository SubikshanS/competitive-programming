/*
Problem: Blocks
Division and Category: USACO Bronze, Simulation
Approach: For each pair of words, add the larger letter frequency from either
word to the required total for that letter.
Time Complexity: O(N * L + 26N), where L is the maximum word length.
Space Complexity: O(N * L + 26).
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("blocks.in","r",stdin);
    freopen("blocks.out","w",stdout);
	int n;
    cin>>n;

    vector<string>b1(n);
    vector<string>b2(n);

    vector<int>count(26,0);

    for(int i=0;i<n;i++){
        cin>>b1[i]>>b2[i];
    }

    for(int i=0;i<n;i++){
        vector<int>freq1(26,0),freq2(26,0);
        for(char ch : b1[i]) freq1[ch-'a']++;
        for(char ch : b2[i]) freq2[ch-'a']++;
        for(int c=0;c<26;c++) count[c]+=max(freq1[c],freq2[c]);
    }
    for(int i:count) cout<<i<<"\n";
}
