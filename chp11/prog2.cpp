//
// Created by ubril on 06-Dec-26.
//


#include <iostream>
#include <map>
#include <set>
#include <string>
#include <vector>
#include <algorithm>
#include <list>
#include "../chp7b/prog1.cpp"

using namespace std;

bool compareIsbn(const Sales_data &lhs, const Sales_data &rhs)
{
    return lhs.isbn() < rhs.isbn();
}

int main() {
    // map<string, list<int>> words;
    // words["come"] = list<int>{1,2,3,4};
    // words["go"] = list<int>{4,5,6,7};
    //
    //map<vector<int>::iterator, >x;
    //multiset<Sales_data, decltype(compareIsbn)*> bookstore(compareIsbn);


    //Ex11.12
    // string key;
    // int val;
    // vector<pair<string, int>> vec;
    //
    // while (cin >> key >> val) {
    //     vec.push_back({key, val});
    //     cout << key << " " << val << endl;
    // }

    //Ex11.18
    map<string, int>word_count;
    // get an iterator positioned on the first element
    map<string, int>::const_iterator map_it = word_count.cbegin();
    // compare the current iterator to the off-the-end iterator
    while (map_it != word_count.cend()) {
        // dereference the iterator to print the element key--value pairs
        cout << map_it->first << " occurs "
        << map_it->second << " times" << endl;
        ++map_it; // increment the iterator to denote the next element
    }

    //EX11.19
    // multiset<Sales_data, decltype(compareIsbn)*> bookstore;
    // auto it = bookstore.begin();
    // multiset<Sales_data, decltype(compareIsbn)*>::iterator itx = bookstore.begin();

}