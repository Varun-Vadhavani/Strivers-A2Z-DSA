#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {4, 2, 5, 2, 1};
    sort(v.begin(), v.end());
    for (int x : v) cout << x << "  ";
    cout << endl;

    v.erase(unique(v.begin(), v.end()), v.end());
    for (int x : v) cout << x << " ";
    cout << endl;

    cout << binary_search(v.begin(), v.end(), 4) << endl;
    cout << accumulate(v.begin(), v.end(), 0) << endl;
    cout << *max_element(v.begin(), v.end()) << endl;

    reverse(v.begin(), v.end());
    for (int x : v) cout << x << " ";
}