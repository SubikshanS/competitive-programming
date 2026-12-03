/*
Problem: Mowing the Field
Division and Category: USACO Bronze, Simulation
Approach: Simulate every step, tracking the most recent time each grid position
was visited, and keep the shortest interval between repeated visits.
Time Complexity: O(T log T), where T is the total number of steps.
Space Complexity: O(T), for the visited positions.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("mowing.in", "r", stdin);
    freopen("mowing.out", "w", stdout);

    int n;
    cin >> n;

    map<pair<int, int>, int> visited;

    int x = 0;
    int y = 0;
    int time = 0;
    int shortest_interval = INT_MAX;

    visited[{0, 0}] = 0;

    for (int i = 0; i < n; i++) {
        char direction;
        int steps;
        cin >> direction >> steps;
        for (int j = 0; j < steps; j++) {
            if (direction == 'N') {
                y++;
            } else if (direction == 'S') {
                y--;
            } else if (direction == 'W') {
                x--;
            } else if (direction == 'E') {
                x++;
            }

            time++;
            const pair<int, int> position = {x, y};
            if (visited.count(position)) {
                shortest_interval = min(shortest_interval, time - visited[position]);
            }
            visited[position] = time;
        }
    }

    cout << (shortest_interval == INT_MAX ? -1 : shortest_interval) << "\n";
}
