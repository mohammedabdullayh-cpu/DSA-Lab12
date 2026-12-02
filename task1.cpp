#include <iostream>
using namespace std;

long long comparisons = 0, swaps = 0;

void printArray(const int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

void bubbleSort(int arr[], int n) {
    for (int pass = 0; pass < n - 1; pass++) {
        for (int j = 0; j < n - 1 - pass; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
                swaps++;
            }
        }
        cout << "Pass " << pass + 1 << ": ";
        printArray(arr, n);
    }
}

void bubbleSortOptimized(int arr[], int n) {
    for (int pass = 0; pass < n - 1; pass++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - pass; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
                swaps++;
                swapped = true;
            }
        }
        cout << "Pass " << pass + 1 << ": ";
        printArray(arr, n);
        if (!swapped) break;
    }
}

void runTest(const char *label, const int input[], int n, bool optimized) {
    int arr[10];
    for (int i = 0; i < n; i++) arr[i] = input[i];
    comparisons = 0;
    swaps = 0;
    cout << label << (optimized ? " (optimized)" : " (normal)") << endl;
    cout << "Original: ";
    printArray(arr, n);
    if (optimized) bubbleSortOptimized(arr, n);
    else bubbleSort(arr, n);
    cout << "Comparisons: " << comparisons << ", Swaps: " << swaps << endl << endl;
}

int main() {
    int mixed[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};

    runTest("Mixed", mixed, 5, false);
    runTest("Mixed", mixed, 5, true);
    runTest("Already sorted", sorted, 5, false);
    runTest("Already sorted", sorted, 5, true);
    return 0;
}