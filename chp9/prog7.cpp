//
// Created by ubril on 02-Dec-26.
//



#include<vector>
#include <iostream>
#include <array>
#include<list>
#include<deque>
#include<forward_list>
using namespace std;


int main() {
    // vector<int> ivec;
    // // size should be zero; capacity is implementation defined
    // cout << "ivec: size: " << ivec.size()
    // << " capacity: " << ivec.capacity() << endl;
    // // give ivec 24 elements
    // for (vector<int>::size_type ix = 0; ix != 24; ++ix)
    //     ivec.push_back(ix);
    // // size should be 24; capacity will be >= 24 and is implementation defined
    // cout << "ivec: size: " << ivec.size()
    // << " capacity: " << ivec.capacity() << endl;
    //
    // ivec.reserve(50); // sets capacity to at least 50; might be more
    // // size should be 24; capacity will be >= 50 and is implementation defined
    // cout << "ivec: size: " << ivec.size()
    // << " capacity: " << ivec.capacity() << endl;
    //
    // while (ivec.size() != ivec.capacity()) {
    //     ivec.push_back(0);
    // }
    // cout << "ivec: size: " << ivec.size() << " capacity: " << ivec.capacity() << endl;

    vector<string> svec;
    svec.reserve(1024);
    string word;
    // while (cin >> word)
    //     svec.push_back(word);
    // svec.resize(svec.size()+svec.size()/2);

    for (int i=0; i < 256; i++) {
        svec.push_back(to_string(i));
    }
    cout << svec.capacity() << endl;




}