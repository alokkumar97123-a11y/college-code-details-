#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool canPlace(vector<int>& stalls, int cows, int dist) {
    int count = 1, last = stalls[0];
    for (int i = 1; i < stalls.size(); i++) {
        if (stalls[i] - last >= dist) {
            count++;
            last = stalls[i];
            if (count == cows) return true;
        }
    }
    return false;
}

int aggressiveCows(vector<int>& stalls, int cows) {
    sort(stalls.begin(), stalls.end());
    int l = 1, r = stalls.back() - stalls.front(), ans = 0;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (canPlace(stalls, cows, mid)) {
            ans = mid;
            l = mid + 1;
        } else r = mid - 1;
    }
    return ans;
}

int main() {
    vector<int> stalls = {1, 2, 8, 4, 9};
    cout << "Largest Minimum Distance (Aggressive Cows): " << aggressiveCows(stalls, 3) << endl;
    return 0;
}