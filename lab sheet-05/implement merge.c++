#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& a, int l, int m, int r) {
    vector<int> temp;
    int i = l, j = m + 1;
    while (i <= m && j <= r) temp.push_back(a[i] <= a[j] ? a[i++] : a[j++]);
    while (i <= m) temp.push_back(a[i++]);
    while (j <= r) temp.push_back(a[j++]);
    for (int k = 0; k < temp.size(); k++) a[l + k] = temp[k];
}

void mergeSort(vector<int>& a, int l, int r) {
    if (l >= r) return;
    int m = l + (r - l) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, r);
    merge(a, l, m, r);
}

int main() {
    vector<int> arr = {38, 27, 43, 3, 9, 82, 10, 19};
    mergeSort(arr, 0, arr.size() - 1);
    cout << "Sorted Array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n\nRecursion Tree (8 Elements):\n"
         << "Level 0: [38, 27, 43, 3, 9, 82, 10, 19]\n"
         << "Level 1: [38, 27, 43, 3]       |       [9, 82, 10, 19]\n"
         << "Level 2: [38, 27] | [43, 3]    |    [9, 82] | [10, 19]\n"
         << "Level 3: [38] [27] [43] [3]    |    [9] [82] [10] [19]\n"
         << "Merge  : [3, 9, 10, 19, 27, 38, 43, 82]" << endl;
    return 0;
}