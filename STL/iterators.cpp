#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30, 40};
    auto it = v.begin();
    advance(it, 2);
    cout << *it << " " << *next(it) << endl;
    cout << distance(v.begin(), it) << endl;

    for (auto r = v.begin(); r != v.end(); r++) cout << *r << " ";
    cout << endl;
    for (auto i = v.begin(); i != v.end();) {
        if (*i > 20) i = v.erase(i);
        else ++i;
    }
    for (int x : v) cout << x << " ";
    cout << endl;
}