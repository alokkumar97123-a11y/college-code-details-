#include <iostream>
using namespace std;

int main() {
    int arr[] = {2, 0, 2, 1, 1, 0};
    int low = 0, mid = 0, high = 5;

    while (mid <= high) {
        if (arr[mid] == 0) swap(arr[low++], arr[mid++]);
        else if (arr[mid] == 1) mid++;
        else swap(arr[mid], arr[high--]);
    }
    cout << "Sorted 0s, 1s, 2s: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}