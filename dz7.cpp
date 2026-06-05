#include <iostream>

using namespace std;

void sortArray(int arr[], int size, bool desc = false) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if ((desc && arr[j] < arr[j + 1]) || (!desc && arr[j] > arr[j + 1])) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void insertionSortHalf(int arr[], int size) {
    int mid = size / 2;

    for (int i = 1; i < mid; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] < key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }

    for (int i = mid + 1; i < size; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= mid && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}
int main() {
    // task 1
    
    //int arr[10];
    //cout << "Enter 10 numbers: ";
    //for (int i = 0; i < 10; i++) {
    //    cin >> arr[i];
    //}

    //sortArray(arr, 10);
    //cout << "Ascending: ";
    //for (int i = 0; i < 10; i++) {
    //    cout << arr[i] << " ";
    //}
    //cout << endl;

    //sortArray(arr, 10, true);
    //cout << "Descending: ";
    //for (int i = 0; i < 10; i++) {
    //    cout << arr[i] << " ";
    //}
    //cout << endl;

    // task 2
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int* arr = new int[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    insertionSortHalf(arr, n);

    cout << "Result: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}