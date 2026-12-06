#include <iostream>
using namespace std;

int main() {
    int arr[] = {0, 1, 9, 8, 4, 0, 0, 2, 7, 0};
    int n = 10, j = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            swap(arr[i], arr[j++]);
        }
    }
    cout << "Result: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}