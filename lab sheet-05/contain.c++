#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> h = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    int l = 0, r = h.size() - 1, maxArea = 0;

    while (l < r) {
        maxArea = max(maxArea, min(h[l], h[r]) * (r - l));
        if (h[l] < h[r]) l++;
        else r--;
    }
    cout << "Maximum Water Area: " << maxArea << endl;
    return 0;
}