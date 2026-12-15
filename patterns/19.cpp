#include <iostream>
using namespace std;

void print19() {
    int iniS = 8;
    for(int i = 0; i < 5; i++) {
        //stars
        for(int j = 0; j < 5-i; j++) {
            cout << "*";
        }

        //space
        for(int j = 0; j < 2*i; j++) {
            cout << " ";
        }

        //stars
        for(int j = 0; j < 5-i; j++) {
            cout << "*";
        }
        cout << endl;
    }
    for(int i = 0; i < 5; i++) {
        //stars
        for(int j = 0; j <= i; j++) {
            cout << "*";
        }

        //space
        for(int j = 0; j < iniS; j++) {
            cout << " ";
        }

        //stars
        for(int j = 0; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
        iniS -= 2;
    }
}

int main() {
    print19();
    return 0;
}