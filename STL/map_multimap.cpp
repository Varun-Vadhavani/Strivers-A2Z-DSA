#include <bits/stdc++.h>
using namespace std;

int main() {
    map<string, int> m;
    m["a"] = 1;
    m["b"] = 2;
    m["a"]++;
    m.insert({"b", 99});
    // for (auto& [k, v] : m) cout << k << ":" << v << " ";
    cout << m.count("z") << endl;
    m["z"];
    cout << m.size() << endl;
}