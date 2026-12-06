#include <iostream>
#include <vector>
using namespace std;

int trap(vector<int>& h) {
    int l = 0, r = h.size() - 1, lmax = 0, rmax = 0, water = 0;
    while (l < r) {
        if (h[l] <= h[r]) {
            lmax = max(lmax, h[l]);
            water += lmax - h[l++];
        } else {
            rmax = max(rmax, h[r]);
            water += rmax - h[r--];
        }
    }
    return water;
}

int main() {
    vector<int> height = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    cout << "Trapped Rain Water: " << trap(height) << " units" << endl;
    return 0;
}