#include <iostream>
using namespace std;

void print6() {
    for(int i = 0; i <= 5; i++) {
        for(int j = 0; j < 5-i+1; j++) {
            cout << j + 1 << " ";
        }
        cout << endl;
    }
}

int main() {
    print6();
    return 0;
}