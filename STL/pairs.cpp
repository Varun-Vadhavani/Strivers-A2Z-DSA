#include <bits/stdc++.h>
using namespace std;

// Question 1. Create a pair containing your name and age. Print both values.

int main() {
    pair<string, int> p("varun", 22);
    cout << p.first << " " << p.second;
}

// Question 2. Create a pair<int, int> with values 10 and 20. Swap the values and print the result.

int main() {
    pair<int, int> p(10, 20);

    swap(p.first, p.second);

    cout << p.first << " " << p.second;
}

// Question 3. Create a nested pair {1, {10, 20}} and print all three integers.

int main() {
    pair<int, pair<int, int>> p(1, {10, 20});

    cout << p.first << " " << p.second.first << " " << p.second.second;
}

// Question 4. Create a vector of pairs containing {1, 90}, {2, 85}, {3, 95}. Print the second value of the third pair.

int main() {
    vector<pair<int, int>> v;
    v.push_back({1, 90});
    v.push_back({2, 85});
    v.push_back({3, 95});

    cout << v[2].second;
}

// Question 5. Given two pairs {1, 50} and {1, 40}, determine which pair is smaller using the comparison operator.

int main() {
    pair<int, int> p1(1, 50);
    pair<int, int> p2(1, 40);

    if (p1 < p2) {
        cout << "p1 is smaller: {" << p1.first << ", " << p1.second << "}" << endl;
    } else if (p2 < p1) {
        cout << "p2 is smaller: {" << p2.first << ", " << p2.second << "}" << endl;
    } else {
        cout << "Both pairs are equal" << endl;
    }
}