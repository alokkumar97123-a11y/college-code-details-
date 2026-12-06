#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<pair<int, int>> intervals = {{1, 3}, {2, 6}, {8, 10}, {15, 18}};
    sort(intervals.begin(), intervals.end());
    vector<pair<int, int>> merged;

    for (auto& it : intervals) {
        if (merged.empty() || merged.back().second < it.first)
            merged.push_back(it);
        else
            merged.back().second = max(merged.back().second, it.second);
    }
    cout << "Merged Intervals: ";
    for (auto& p : merged) cout << "[" << p.first << "," << p.second << "] ";
    cout << endl;
    return 0;
}