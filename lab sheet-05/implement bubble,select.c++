#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector<int> a) {
    int comp = 0, swaps = 0, n = a.size();
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++) {
            comp++;
            if (a[j] > a[j + 1]) { swap(a[j], a[j + 1]); swaps++; }
        }
    cout << "Bubble Sort    -> Comparisons: " << comp << ", Swaps: " << swaps << endl;
}

void selectionSort(vector<int> a) {
    int comp = 0, swaps = 0, n = a.size();
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            comp++;
            if (a[j] < a[minIdx]) minIdx = j;
        }
        if (minIdx != i) { swap(a[i], a[minIdx]); swaps++; }
    }
    cout << "Selection Sort -> Comparisons: " << comp << ", Swaps: " << swaps << endl;
}

void insertionSort(vector<int> a) {
    int comp = 0, shifts = 0, n = a.size();
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && (++comp && a[j] > key)) {
            a[j + 1] = a[j];
            j--;
            shifts++;
        }
        a[j + 1] = key;
    }
    cout << "Insertion Sort -> Comparisons: " << comp << ", Shifts: " << shifts << endl;
}

int main() {
    vector<int> arr = {64, 25, 12, 22, 11};
    bubbleSort(arr);
    selectionSort(arr);
    insertionSort(arr);
    return 0;
}