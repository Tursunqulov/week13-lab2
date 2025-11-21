#include <iostream>
using namespace std;

bool greaterThan10(int n) {
    return n>10;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int* arr = new int[n];

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    bool (*fun)(int) = greaterThan10;
    int result=0;
    for (int i=0;i<n;i++){
        if (fun(arr[i])) result++;
    }
    cout << result;
    delete[] arr;
    return 0;
}
