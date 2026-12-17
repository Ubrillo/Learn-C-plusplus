//
// Created by ubril on 01-Dec-26.
//


#include<vector>
#include <iostream>
#include <array>
#include<list>
#include<deque>
#include<forward_list>
using namespace std;

int main() {
    vector<int> v = {0,1,2,3,4,5,6,7,8,9};
    auto itr = v.begin();
    while (itr != v.end()){
        if (*itr % 2) {
            v.insert(itr, *itr);
        }
    // else {
    //     itr = v.erase(itr);
    // }
        ++itr;
    }
    for (auto i: v) {
        cout << i << endl;
    }

    // forward_list<int> v = {0,1,2,3,4,5,6,7,8,9};
    // auto itr = v.begin();
    // auto prev = v.before_begin();
    // while (itr != v.end()) {
    //     if (*itr % 2) {
    //         itr = v.insert_after(itr, *itr);
    //         prev = itr;
    //         ++itr;
    //     }
    //     else {
    //         itr = v.erase_after(prev);
    //     }
    // }
    //
    // for (auto i: v) {
    //     cout << i << endl;
    // }


}