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

    vector<string> queue;
    string word;
    auto itr = queue.begin();

    // while (cin >> word) {
    //     itr = queue.insert(itr, word);
    // }
    //
    // for (auto itr=queue.begin();
    //     itr!=queue.end(); ++itr) {
    //     cout << *itr << endl;
    // }

    //////
    // list<int>l1{1,23,4,5};
    // deque<int>q1, q2;
    //
    // q1.insert(q1.begin(), l1.begin(), l1.end());
    // q2.insert(q2.begin(), l1.begin(), l1.end());
    //
    //
    // for (auto itr=q1.begin();
    // itr!=q1.end(); ++itr) {
    //     cout << *itr << endl;
    // }

    vector<int> iv{1};
    cout << iv.back() << endl;

    int ia[] = { 0, 1, 1, 2, 5, 8, 13, 21, 55, 89 };
    for (auto &i : ia)
        iv.push_back(i);

    auto it = iv.begin();
    while (it != iv.end()) {
        if (*it % 2)
            it = iv.erase(it);
        else
            ++it;
    }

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



}