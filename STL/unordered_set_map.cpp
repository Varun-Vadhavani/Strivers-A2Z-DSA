#include <bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us = {1, 2, 2, 3};
    cout << us.size() << " " << us.count(2) << endl;

    unordered_map<string, int> um;
    um["apple"] = 3;
    um["banana"] = 5;
    cout << um.at("apple") << endl;
    cout << um.count("banana") << endl;
    cout << um.count("cherry") << endl;
}