#include <iostream>
using namespace std;

void print17() {
    for(int i = 0; i < 5; i++) {
        //space
        for(int j = 0; j < 5-i-1; j++) {
            cout << " ";
        }

        //characters
        char ch = 'A';
        int breakPoint = (2*i+1) / 2;
        for(int j = 0; j < 2*i+1; j++) {
            cout << ch;
            if (j < breakPoint) ch++;
            else ch--;
        }

        //space
        for(int j = 0; j < 5-i-1; j++) {
            cout << " ";
        }
        cout << endl;
    }
}

int main() {
    print17();
    return 0;
}