#include <iostream>
#include <vector>
using namespace std;

long long mergeCount(vector<int>& a, int l, int m, int r) {
    vector<int> temp;
    int i = l, j = m + 1;
    long long inv = 0;
    while (i <= m && j <= r) {
        if (a[i] <= a[j]) temp.push_back(a[i++]);
        else {
            temp.push_back(a[j++]);
            inv += (m - i + 1);
        }
    }
    while (i <= m) temp.push_back(a[i++]);
    while (j <= r) temp.push_back(a[j++]);
    for (int k = 0; k < temp.size(); k++) a[l + k] = temp[k];
    return inv;
}

long long countInversions(vector<int>& a, int l, int r) {
    if (l >= r) return 0;
    int m = l + (r - l) / 2;
    return countInversions(a, l, m) + countInversions(a, m + 1, r) + mergeCount(a, l, m, r);
}

int main() {
    vector<int> arr = {2, 4, 1, 3, 5};
    cout << "Total Inversions: " << countInversions(arr, 0, arr.size() - 1) << endl;
    return 0;
}