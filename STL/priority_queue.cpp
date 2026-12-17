#include <bits/stdc++.h>
using namespace std;

int main() {
    priority_queue<int> mx;
    for (int x : {5, 1, 8, 3}) mx.push(x);
    cout << mx.top() << endl;
    mx.pop();
    cout << mx.top() << endl;

    priority_queue<int, vector<int>, greater<int>> mn;
    for (int x : {5, 1, 8, 3}) mn.push(x);
    cout << mn.top() << endl;
}