//
// Created by ubril on 03-Dec-26.
//
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <list>
using namespace std;

int main() {
    // vector<int> ivec{1,2,3,4,5,6,7,8,9};
    // fill(ivec.begin(), ivec.end(), 0);
    //
    // for (auto i : ivec) {
    //     cout << i << endl;
    // }


    // vector<int> vec; list<int> lst; int i;
    // while (cin >> i)
    //     lst.push_back(i);
    // copy(lst.cbegin(), lst.cend(), back_inserter(vec));

    vector<int> vec;
    vec.reserve(10); // reserve is covered in § 9.4 (p. 356)
    fill_n(back_inserter(vec), 10, 0);

    for (auto i : vec) {
        cout << i << endl;
    }
}
