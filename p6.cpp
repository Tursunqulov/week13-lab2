#include <iostream>
using namespace std;

int MaxValue(int *ptrs[], int size){
    int *result=ptrs[0];
    for (int i=0;i<size;i++){
        if (*result<*ptrs[i]) result=ptrs[i];
    }
    return *result;
}