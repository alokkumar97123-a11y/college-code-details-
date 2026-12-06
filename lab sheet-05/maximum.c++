#include <iostream>
using namespace std;

int main() {
    int arr[] = {2, 1, 5, 1, 3, 2};
    int n = 6, k = 3, winSum = 0;

    for (int i = 0; i < k; i++) winSum += arr[i];
    int maxSum = winSum;

    for (int i = k; i < n; i++) {
        winSum += arr[i] - arr[i - k];
        maxSum = max(maxSum, winSum);
    }
    cout << "Max Subarray Sum of size " << k << ": " << maxSum << endl;
    return 0;
}