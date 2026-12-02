#include <iostream>
using namespace std;

long long comparisons = 0, shifts = 0;

void printArray(const int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        long long before = shifts;
        while (j >= 0) {
            comparisons++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                shifts++;
                j--;
            } else {
                break;
            }
        }
        arr[j + 1] = key;
        cout << "Key = " << key << ", shifts = " << shifts - before << ", array: ";
        printArray(arr, n);
    }
}

void runTest(const char *label, const int input[], int n) {
    int arr[10];
    for (int i = 0; i < n; i++) arr[i] = input[i];
    comparisons = 0;
    shifts = 0;
    cout << label << endl;
    cout << "Original: ";
    printArray(arr, n);
    insertionSort(arr, n);
    cout << "Comparisons: " << comparisons << ", Shifts: " << shifts << endl << endl;
}

int main() {
    int mixed[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};
    int reversed[] = {6, 5, 4, 2, 1};
    int nearly[] = {1, 2, 4, 3, 5};

    runTest("Mixed", mixed, 5);
    runTest("Already sorted", sorted, 5);
    runTest("Reverse sorted", reversed, 5);
    runTest("Nearly sorted", nearly, 5);
    return 0;
}