#include <bits/stdc++.h>
using namespace std;

int main() {
    set<int> s = {5, 1, 3, 3};
    s.insert(2);
    for(int x : s) cout << x << " ";
    cout << endl << s.count(3) << endl;

    multiset<int> ms = {1, 1, 2};
    cout << ms.count(1) << endl;
    ms.erase(ms.find(1));
    cout << ms.count(1) << endl;
}