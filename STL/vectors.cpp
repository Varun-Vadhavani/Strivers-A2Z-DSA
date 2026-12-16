#include <bits/stdc++.h>
using namespace std;

// Question 1. Create a vector containing 1, 2, 3, 4, 5. Add 6 at the end and print all elements.

// int main() {
//     vector<int> v = {1, 2, 3, 4, 5};

//     v.push_back(6);

//     for(auto it : v) {
//         cout << it <<  " ";
//     }
// }

// Question 2. Create a vector of 5 elements, each initialized to 10. Change the third element to 30.

// int main() {
//     vector<int> v(5, 10);
//     for(auto it : v) {
//         cout << it << " ";
//     }
//     cout << endl;
//     v[2] = 30;
//     for(auto it : v) {
//         cout << it << " ";
//     }
// }

// Question 3. Given a vector {10, 20, 30, 40, 50}, remove the last element and remove the element at index 1.

// int main() {
//     vector<int> v = {10, 20, 30, 40, 50};
//     v.pop_back();
//     v.erase(v.begin() + 1);
//     for(auto it : v) {
//         cout << it << " ";
//     }
// }

// Question 4. Find the sum of all elements in a vector without using accumulate().

// int main() {
//     vector<int> v = {10, 20, 30, 40, 50};

//     int sum = 0;

//     for(auto it : v) {
//         sum += it;
//     }
//     cout << sum;
// }

// Question 5. Find the largest and smallest elements in a vector.

int main() {
    vector<int> v = {10, 20, 30, 40, 50};

    int max_elem = *max_element(v.begin(), v.end());
    cout << max_elem << " ";

    int min_elem = *min_element(v.begin(), v.end());
    cout << min_elem;
}