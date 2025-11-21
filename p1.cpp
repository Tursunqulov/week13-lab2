#include <iostream>
using namespace std;

int add(int a, int b){
    return a+b;
}

int main(){
    int (*funct)(int,int);

    int a, b; cout << "Enter the numbers: "; cin >> a;
    cout << "\n"; cin >> b;
    funct = add;
    cout << "Sum of these numbers is: " << funct(a,b);

    return 0;
}