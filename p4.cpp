#include <iostream>
using namespace std;

int* append(int* arr, int size, int value) {
    int* newArr = new int[size + 1];

    for (int i = 0; i < size; i++) {
        newArr[i] = arr[i];
    }

    newArr[size] = value;
    return newArr;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int* arr = new int[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    int value;
    cout << "Enter value to append: ";
    cin >> value;

    int* newArr = append(arr, n, value);

    cout << "New array: ";
    for (int i = 0; i < n + 1; i++) {
        cout << newArr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    delete[] newArr;

    return 0;
}
