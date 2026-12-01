//
// Created by ubril on 01-Dec-26.
//


#include<vector>
#include <iostream>
#include <array>
#include<list>
#include<deque>

using namespace std;

int main() {

    vector<string> queue;
    string word;
    auto itr = queue.begin();

    while (cin >> word) {
        itr = queue.insert(itr, word);
    }

    for (auto itr=queue.begin();
        itr!=queue.end(); ++itr) {
        cout << *itr << endl;
    }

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
}