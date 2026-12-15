#include <iostream>
using namespace std;

void print13() {
    int start = 1;
    for(int i = 1; i <=5; i++) {
        for(int j = 1; j <= i; j++) {
            cout << start << " ";
            start = start + 1;
        }
        cout << endl;
    }
}

int main() {
    print13();
    return 0;
}