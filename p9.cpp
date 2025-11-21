#include <iostream>
using namespace std;

double square(double x) { return x * x; }
double cube(double x) { return x * x * x; }

int main() {
    double (*funcs[])(double) = {square, cube};

    double num;
    cin >> num;

    for (int i = 0; i < 2; i++) {
        cout << funcs[i](num);
    }
    
    return 0;
}
