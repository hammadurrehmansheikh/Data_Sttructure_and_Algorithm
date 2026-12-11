#include <iostream>
using namespace std;

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}
void bubbleSort(int arr[], int n, int &count) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            count++;

            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void selectionSort(int arr[], int n, int &count) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        for (int j = i + 1; j < n; j++) {
            count++;

            if (arr[j] < arr[minIndex])
                minIndex = j;
        }

        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}

void insertionSort(int arr[], int n, int &count) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0) {
            count++;

            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                j--;
            }
            else {
                break;
            }
        }

        arr[j + 1] = key;
    }
}

int partition(int arr[], int low, int high, int &count) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        count++;

        if (arr[j] < pivot) {
            i++;

            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;
}

void quickSort(int arr[], int low, int high, int &count) {
    if (low < high) {
        int p = partition(arr, low, high, count);

        quickSort(arr, low, p - 1, count);
        quickSort(arr, p + 1, high, count);
    }
}

int main() {
    int original[] = {25, 17, 31, 13, 2,
                      45, 8, 19, 5, 36};

    int n = 10;
    int arr[10];
    int count;

    count = 0;
    for (int i = 0; i < n; i++)
        arr[i] = original[i];

    bubbleSort(arr, n, count);
    cout << "Bubble Sort: " << count << endl;

    count = 0;
    for (int i = 0; i < n; i++)
        arr[i] = original[i];

    selectionSort(arr, n, count);
    cout << "Selection Sort: " << count << endl;

    count = 0;
    for (int i = 0; i < n; i++)
        arr[i] = original[i];

    insertionSort(arr, n, count);
    cout << "Insertion Sort: " << count << endl;

    count = 0;
    for (int i = 0; i < n; i++)
        arr[i] = original[i];

    quickSort(arr, 0, n - 1, count);
    cout << "Quick Sort: " << count << endl;

    return 0;
}
