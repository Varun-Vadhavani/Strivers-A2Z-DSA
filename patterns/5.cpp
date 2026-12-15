#include <iostream>
using namespace std;

void print5() {
    for(int i = 0; i <= 5; i++) {
        for(int j = 0; j < 5-i+1; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}

int main() {
    print5();
    return 0;
}