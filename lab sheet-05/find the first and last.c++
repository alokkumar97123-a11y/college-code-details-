#include <iostream>
using namespace std;

int findBound(int arr[], int n, int key, bool first) {
    int l = 0, r = n - 1, ans = -1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (arr[mid] == key) {
            ans = mid;
            if (first) r = mid - 1;
            else l = mid + 1;
        } else if (arr[mid] < key) l = mid + 1;
        else r = mid - 1;
    }
    return ans;
}

int main() {
    int arr[] = {1, 2, 2, 2, 3, 4, 7, 8};
    int n = 8, key = 2;
    cout << "First Occurrence: " << findBound(arr, n, key, true) << endl;
    cout << "Last Occurrence: " << findBound(arr, n, key, false) << endl;
    return 0;
}