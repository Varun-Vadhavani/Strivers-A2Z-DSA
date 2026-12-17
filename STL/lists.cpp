#include <bits/stdc++.h>
using namespace std;

// Question 1. Create a list containing {10, 20, 30}. Add 5 at the beginning and 40 at the end. Print the list.

int main() {
    list<int> l = {10, 20, 30};

    l.push_front(5);
    l.push_back(40);

    for(auto x : l) {
        cout << x << " ";
    }
}

// Question 2. Create a list {10, 20, 30, 40, 50}. Remove the first and last elements.

int main() {
    list<int> l = {10, 20, 30, 40, 50};

    l.pop_back();
    l.pop_front();

    for(auto x : l) {
        cout << x << " ";
    }
}

// Question 3. Create a list {10, 20, 30, 40}. Insert 25 before 30 using an iterator.

int main() {
    list<int> l = {10, 20, 30, 40};

    auto it = l.begin();

    advance(it, 2);

    l.insert(it, 25);

     for(auto x : l) {
        cout << x << " ";
    }
}

// Question 4. Create a list {5, 2, 8, 1, 3}. Sort it in ascending order and then reverse it.

int main() {
    list<int> l = {5, 2, 8, 1, 3};

    l.sort();

    l.reverse();

    for(auto x : l) {
        cout << x << " ";
    }
}

// Question 5. Create a list {10, 20, 10, 30, 20, 40}. Remove all occurrences of 10 and print the list.

int main() {
    list<int> l = {10, 20, 10, 30, 20, 40};

    l.remove(10);

    for(auto x : l) {
        cout << x << " ";
    }
}