#include <iostream>
using namespace std;

int binarySearchIter(int arr[], int n, int key) {
    int l = 0, r = n - 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (arr[mid] == key) return mid;
        if (arr[mid] < key) l = mid + 1;
        else r = mid - 1;
    }
    return -1;
}

int binarySearchRec(int arr[], int l, int r, int key) {
    if (l > r) return -1;
    int mid = l + (r - l) / 2;
    if (arr[mid] == key) return mid;
    if (arr[mid] < key) return binarySearchRec(arr, mid + 1, r, key);
    return binarySearchRec(arr, l, mid - 1, key);
}

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56};
    int n = 8, key = 23;
    cout << "Iterative Index: " << binarySearchIter(arr, n, key) << endl;
    cout << "Recursive Index: " << binarySearchRec(arr, 0, n - 1, key) << endl;
    return 0;
}