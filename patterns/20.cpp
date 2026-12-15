#include <iostream>
using namespace std;

void print20() {
    int spaces = 8;
    for(int i = 0; i < 2*5-1; i++) {
        int stars = i + 1;
        if(i >= 5) stars = 2*5 - i - 1;
        //stars
        for(int j = 0; j < stars; j++) {
            cout << "*";
        }

        //space
        for(int j = 0; j < spaces; j++) {
            cout << " ";
        }

        //stars
        for(int j = 0; j < stars; j++) {
            cout << "*";
        }
        cout << endl;
        if(i < 4) spaces -= 2;
        else spaces += 2;
    }
}

int main() {
    print20();
    return 0;
}