#include <iostream>
using namespace std;

void print7() {
    for(int i = 0; i < 5; i++) {
        //space
        for(int j = 0; j < 5-i-1; j++) {
            cout << " ";
        }
        //stars
        for(int j = 0; j < 2*i+1; j++) {
            cout << "*";
        }
        //space
        for(int j = 0; j < 5-i-1; j++) {
            cout << " ";
        }
        cout << endl;
    }
}

void print8() {
    for(int i = 0; i < 5; i++) {
        //space
        for(int j = 0; j < i; j++) {
            cout << " ";
        }
        //stars
        for(int j = 0; j < 2*5 - (2*i+1); j++) {
            cout << "*";
        }
        //space
        for(int j = 0; j < i; j++) {
            cout << " ";
        }
        cout << endl;
    }
}


int main() {
    print7();
    print8();
    return 0;
}