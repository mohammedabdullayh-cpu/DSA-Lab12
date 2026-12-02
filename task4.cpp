#include <iostream>
using namespace std;

long long comparisons = 0;
bool traceFirst = false;

void printArray(const int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

void printWithPivot(const int arr[], int n, int p) {
    for (int i = 0; i < n; i++) {
        if (i == p) cout << "[" << arr[i] << "] ";
        else cout << arr[i] << " ";
    }
    cout << endl;
}

void printRange(int lo, int hi) {
    if (lo > hi) cout << "empty";
    else cout << lo << ".." << hi;
}

int partition(int arr[], int low, int high, int n) {
    int pivot = arr[high];
    int i = low - 1;
    if (traceFirst) {
        cout << "Trace: low=" << low << ", high=" << high << ", pivot=" << pivot << endl;
    }
    for (int j = low; j < high; j++) {
        comparisons++;
        if (arr[j] <= pivot) {
            i++;
            int t = arr[i];
            arr[i] = arr[j];
            arr[j] = t;
        }
        if (traceFirst) {
            cout << "  j=" << j << ", i=" << i << ", array: ";
            printArray(arr, n);
        }
    }
    int t = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = t;
    return i + 1;
}

void quickSort(int arr[], int low, int high, int n) {
    if (low < high) {
        int pivot = arr[high];
        int p = partition(arr, low, high, n);
        traceFirst = false;
        cout << "Partition [" << low << ".." << high << "], pivot = " << pivot
             << ", pivot index = " << p << endl;
        cout << "  Array: ";
        printWithPivot(arr, n, p);
        cout << "  Left range: ";
        printRange(low, p - 1);
        cout << ", Right range: ";
        printRange(p + 1, high);
        cout << endl;
        quickSort(arr, low, p - 1, n);
        quickSort(arr, p + 1, high, n);
    }
}

void quickSort(int arr[], int low, int high) {
    quickSort(arr, low, high, high + 1);
}

void runTest(const char *label, const int input[], int n, bool trace) {
    int arr[10];
    for (int i = 0; i < n; i++) arr[i] = input[i];
    comparisons = 0;
    traceFirst = trace;
    cout << label << endl;
    cout << "Original: ";
    printArray(arr, n);
    quickSort(arr, 0, n - 1);
    cout << "Sorted: ";
    printArray(arr, n);
    cout << "Comparisons: " << comparisons << endl << endl;
}

int main() {
    int mixed[] = {6, 2, 4, 5, 3};
    int sorted[] = {1, 2, 3, 4, 5};
    int reversed[] = {5, 4, 3, 2, 1};
    int equal[] = {3, 3, 3, 3, 3};

    runTest("Mixed", mixed, 5, true);
    runTest("Already sorted", sorted, 5, false);
    runTest("Reverse sorted", reversed, 5, false);
    runTest("All equal", equal, 5, false);
    return 0;
}