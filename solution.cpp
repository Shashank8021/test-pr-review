#include <iostream>
#include <vector>
using namespace std;

// Bug 1: no input validation
int divide(int a, int b) {
    return a / b;  // division by zero if b=0
}

// Bug 2: memory leak
int* createArray(int size) {
    int* arr = new int[size];
    return arr;  // never freed
}

// Bug 3: wrong loop condition
void printVector(vector<int> v) {
    for (int i = 0; i <= v.size(); i++) {  // should be < not <=
        cout << v[i] << endl;
    }
}

// Bug 4: global variable bad practice  
int counter = 0;

int main() {
    int x = divide(10, 0);
    cout << x << endl;
    return 0;
}
