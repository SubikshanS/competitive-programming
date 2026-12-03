// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("mowing.in","r",stdin);
    freopen("mowing.out","w",stdout);
	int n;
    cin>>n;

    map<pair<int,int>,int>visited;

    int x=0,y=0;
    int time=0;
    int ans=INT_MAX;

    visited[{0,0}]=0;

    for(int i=0;i<n;i++){
        char dir; int steps;
        cin>>dir>>steps;
        for(int j=0;j<steps;j++){
            if(dir=='N') y++;
            else if(dir=='S') y--;
            else if(dir=='W') x--;
            else if(dir=='E')x++;

            time++;
            if(visited.count({x,y})) ans = min(ans,time - visited[{x,y}]);
            visited[{x,y}]=time;
        }
    }
    if(ans==INT_MAX) cout<<-1<<"\n";
    else cout<<ans<<"\n";
}
