#include <iostream>
using namespace std;

void incrementOdd(int *ptrs[], int size){
    for (int i = 0; i < size; i++){
        if (*ptrs[i] % 2 != 0)
            (*ptrs[i])++;
    }
}

int main(){
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int* arr = new int[n];

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int** ptrs = new int*[n];
    for (int i = 0; i < n; i++){
        ptrs[i] = &arr[i];

    incrementOdd(ptrs, n);

    cout << "Updated array: ";
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    delete[] ptrs;

    return 0;
}
