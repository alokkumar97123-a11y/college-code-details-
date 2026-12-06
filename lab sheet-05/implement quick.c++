#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int partitionRand(int arr[], int low, int high) {
    int randIdx = low + rand() % (high - low + 1);
    swap(arr[randIdx], arr[high]);
    int pivot = arr[high], i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) swap(arr[++i], arr[j]);
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partitionRand(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    srand(time(0));
    int arr[] = {10, 7, 8, 9, 1, 5};
    quickSort(arr, 0, 5);
    cout << "Sorted Array: ";
    for (int x : arr) cout << x << " ";
    cout << "\nWorst Case: O(n^2) when random pivot repeatedly picks min/max element." << endl;
    return 0;
}