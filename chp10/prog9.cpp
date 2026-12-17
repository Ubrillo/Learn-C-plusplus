//
// Created by ubril on 05-Dec-26.
//

#include <string>
#include <vector>
#include <algorithm>
#include <list>

#include "../chp7b/prog1.cpp"

using namespace std;

int main() {
    vector<int> vec{1,2,3,4,5, 0};
    // for (auto r_itr = vec.crbegin();
    //     r_itr != vec.crend();
    //     ++r_itr) {
    //     cout << *r_itr << endl;
    // }

    // for (auto itr = --vec.end();
    //     itr != vec.begin()-1;
    //     --itr) {
    //     cout << *itr << endl;
    // }

    list<int> lst{vec.begin(), vec.end()};
    auto result
        =find(lst.crbegin(), lst.crend(), 0);

    vector<int> vec2{0,1,2,3,4,5,6,7,8,9};
    lst.assign(vec2.crbegin(), vec2.crend());

    for (auto i: lst)
        cout << i << endl;

}