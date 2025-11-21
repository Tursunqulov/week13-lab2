#include <iostream>
using namespace std;

void reverseArray(int* ptrs[], int size){
    int** start = ptrs;
    int** end = ptrs + size - 1;

    while (start<end){
        int *temp = *end;
        *end = *start;
        *start = temp;

        end--;
        start++;
    }
}