#include <iostream>
using namespace std;

void print14() {
    for(int i = 0; i < 5; i++) {
        for(char ch = 'A'; ch <= 'A' + i; ch++) {
            cout << ch << " ";
        }
        cout << endl;
    }
}

int main() {
    print14();
    return 0;
}