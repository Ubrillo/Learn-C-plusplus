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


void inserter(forward_list<string>&fs, const string& s1, const string& s2) {

    auto curr = fs.begin();
    auto prev = fs.before_begin();
    while (curr != fs.end()) {
        if (*curr == s1) {
            curr = fs.insert_after(curr, s2);
            return;
        }
        else {
            prev = curr;
            ++curr;
        }
    }
    fs.insert_after(prev, s2);

    // auto iter = fs.begin();
    // auto prev = fs.before_begin();
    // for (; iter != fs.end(); ++iter) {
    //     if (*iter == s1) {
    //         iter = fs.insert_after(iter, s2);
    //         return;
    //     }
    //     prev = iter;
    // }
    // fs.insert_after(prev, s2);

}


int main() {

    forward_list<int>fl{1,2,3,4,5};

    auto previous = fl.before_begin();
    auto curr = fl.begin();
    while (curr != fl.end()) {
        if (*curr % 2) {
            curr = fl.erase_after(previous);
        }
        else {
            previous = curr;
            ++curr;
        }
    }

    forward_list<string>fs{"abc", "def", "ghi", "jkl", "mno"};
    inserter(fs, "def", "test");

    for (auto i : fs) {
        cout << i << endl;
    }

}