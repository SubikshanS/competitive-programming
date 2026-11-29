/*
Problem: The Lost Cow
Division and Category: USACO Bronze, Simulation
Approach: Starting from x, the solution follows alternating directed jumps
of lengths 1, -2, 4, -8, and so on, counting every position moved until y
is reached.
Time Complexity: O(D), where D is the total distance traveled before reaching y.
Space Complexity: O(1).
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("lostcow.in","r",stdin);
    freopen("lostcow.out","w",stdout);

    int x,y;
    cin>> x >> y;

    int dist_x=x;
    int step=1;
    int total=0;

    while(dist_x!=y){
        int target = x+step;
        while(target!=dist_x && dist_x!=y){
            if(target>dist_x){
                dist_x++;
            }
            else dist_x--;
            total++;
        }
        step = step*2;
        step = step*-1;
    }
    cout<<total;
}
 