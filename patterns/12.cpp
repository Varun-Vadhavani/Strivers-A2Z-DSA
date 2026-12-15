#include <iostream>
using namespace std;

void print12() {
    int space = 8;
    for(int i = 1; i <= 5; i++) {
        //numbers
        for(int j = 1; j <= i; j++) {
            cout << j;
        }

        //space
        for(int j = 1; j <= space; j++) {
            cout << " ";
        }

        //numbers
        for(int j = i; j >= 1; j--) {
            cout << j;
        }
        cout << endl;
        space -= 2;
    }
}

int main() {
    print12();
    return 0;
}