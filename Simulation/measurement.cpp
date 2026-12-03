#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>
#include <set>

using namespace std;

struct Measurement {
    int day;
    string cow;
    int change;

    // Sort chronologically by day
    bool operator<(const Measurement& other) const {
        return day < other.day;
    }
};

int main() {
    // Open USACO file streams
    ifstream fin("measurement.in");
    ofstream fout("measurement.out");

    int n;
    if (!(fin >> n)) return 0;

    vector<Measurement> logs(n);
    for (int i = 0; i < n; i++) {
        fin >> logs[i].day >> logs[i].cow >> logs[i].change;
    }

    // Sort measurements in chronological order
    sort(logs.begin(), logs.end());

    // Initial milk outputs
    map<string, int> outputs = {
        {"Bessie", 7},
        {"Elsie", 7},
        {"Mildred", 7}
    };

    // Initially, all three cows are tied for the lead
    set<string> current_leaders = {"Bessie", "Elsie", "Mildred"};
    int display_changes = 0;

    for (const auto& entry : logs) {
        outputs[entry.cow] += entry.change;

        // Find the maximum output among the three cows
        int max_milk = max({outputs["Bessie"], outputs["Elsie"], outputs["Mildred"]});

        // Build the new set of leading cows
        set<string> new_leaders;
        for (const auto& pair : outputs) {
            if (pair.second == max_milk) {
                new_leaders.insert(pair.first);
            }
        }

        // Check if the display needs to be updated
        if (new_leaders != current_leaders) {
            display_changes++;
            current_leaders = new_leaders;
        }
    }

    fout << display_changes << "\n";

    return 0;
}
