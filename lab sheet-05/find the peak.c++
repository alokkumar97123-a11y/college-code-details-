#include <iostream>
using namespace std;

int findPeak(int arr[], int n) {
    int l = 0, r = n - 1;
    while (l < r) {
        int mid = l + (r - l) / 2;
        if (arr[mid] < arr[mid + 1]) l = mid + 1;
        else r = mid;
    }
    return l;
}

int main() {
    int arr[] = {1, 2, 1, 3, 5, 6, 4};
    int idx = findPeak(arr, 7);
    cout << "Peak Element: " << arr[idx] << " at index " << idx << endl;
    return 0;
}