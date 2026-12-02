#include <iostream>
using namespace std;

long long comparisons = 0, swaps = 0;

void printArray(const int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[minIdx]) minIdx = j;
        }
        if (minIdx != i) {
            int t = arr[i];
            arr[i] = arr[minIdx];
            arr[minIdx] = t;
            swaps++;
        }
        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }
}

void runTest(const char *label, const int input[], int n) {
    int arr[10];
    for (int i = 0; i < n; i++) arr[i] = input[i];
    comparisons = 0;
    swaps = 0;
    cout << label << endl;
    cout << "Original: ";
    printArray(arr, n);
    selectionSort(arr, n);
    cout << "Comparisons: " << comparisons << ", Swaps: " << swaps << endl << endl;
}

int main() {
    int mixed[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};

    runTest("Mixed", mixed, 5);
    runTest("Already sorted", sorted, 5);
    return 0;
}