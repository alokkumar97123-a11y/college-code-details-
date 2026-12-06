#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5, left = 0, right = n - 1;

    while (left < right) {
        swap(arr[left++], arr[right--]);
    }
    cout << "Reversed Array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}