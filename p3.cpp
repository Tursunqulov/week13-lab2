#include <iostream>
using namespace std;

int* newArray(int arr[], int size, int& nsize) {
    nsize = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) nsize++;
    }

    int* result = new int[nsize];

    int k = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            result[k++] = arr[i];
        }
    }

    return result;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int* arr = new int[n];

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int nsize;

    int* (*fun)(int*, int, int&) = newArray;

    int* evens = fun(arr, n, nsize);

    cout << "Even numbers: ";
    for (int i = 0; i < nsize; i++) {
        cout << evens[i] << " ";
    }
    cout << endl;

    delete[] arr;
    delete[] evens;

    return 0;
}
