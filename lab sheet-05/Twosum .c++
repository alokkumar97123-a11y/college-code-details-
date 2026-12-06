#include <iostream>
using namespace std;

int main() {
    int arr[] = {2, 7, 11, 15};
    int target = 9, l = 0, r = 3;

    while (l < r) {
        int sum = arr[l] + arr[r];
        if (sum == target) {
            cout << "Indices: " << l << " and " << r << " (" << arr[l] << " + " << arr[r] << ")" << endl;
            break;
        } else if (sum < target) l++;
        else r--;
    }
    return 0;
}